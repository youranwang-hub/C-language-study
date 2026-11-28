"""Render a white, code-first 16:9 lecture handout from editable JSON."""
import argparse
import json
from pathlib import Path
import fitz

W, H = 960, 540

def build(source, output, chinese_font, code_font):
    lesson = json.loads(source.read_text(encoding="utf-8"))
    doc = fitz.open()
    for number, content in enumerate(lesson["pages"], 1):
        page = doc.new_page(width=W, height=H)
        page.insert_font(fontname="zh", fontfile=str(chinese_font))
        page.insert_font(fontname="code", fontfile=str(code_font))
        page.draw_rect(page.rect, color=None, fill=(1, 1, 1))
        page.insert_text((54, 64), content["title"], fontname="zh", fontsize=24, color=(0.1, 0.1, 0.1))
        if content.get("prompt"):
            page.insert_text((58, 120), content["prompt"], fontname="zh", fontsize=19, color=(0.1, 0.1, 0.1))
        columns = content.get("columns", [{"x": 58, "code": content.get("code", [])}])
        last_y = 122
        for column in columns:
            y = column.get("y", 166 if content.get("prompt") else 122)
            for line in column["code"]:
                page.insert_text((column["x"], y), line, fontname="code", fontsize=18, color=(0.08, 0.08, 0.08))
                y += 31
            last_y = max(last_y, y)
        for option in content.get("options", []):
            page.insert_text((58, last_y + 8), option, fontname="zh", fontsize=17, color=(0.1, 0.1, 0.1))
            last_y += 31
        page.insert_text((894, 511), f"{number:02d}", fontname="code", fontsize=10, color=(0.55, 0.55, 0.55))
    output.parent.mkdir(parents=True, exist_ok=True)
    doc.subset_fonts()
    doc.save(output, garbage=4, deflate=True)
    print(f"{output} ({len(doc)} pages)")

if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("source", type=Path)
    parser.add_argument("--output", type=Path)
    parser.add_argument("--chinese-font", type=Path, default=Path("C:/Windows/Fonts/simhei.ttf"))
    parser.add_argument("--code-font", type=Path, default=Path("C:/Windows/Fonts/consola.ttf"))
    args = parser.parse_args()
    build(args.source, args.output or args.source.parent.parent / "handout.pdf", args.chinese_font, args.code_font)
