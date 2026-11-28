"""Create an editable PowerPoint with the same plain code slides as the PDF."""
import argparse
import json
from pathlib import Path
from pptx import Presentation
from pptx.util import Inches, Pt
from pptx.dml.color import RGBColor

def textbox(slide, x, y, w, h, lines, font, size, color):
    shape = slide.shapes.add_textbox(Inches(x), Inches(y), Inches(w), Inches(h))
    frame = shape.text_frame
    frame.clear()
    frame.word_wrap = False
    for index, line in enumerate(lines):
        para = frame.paragraphs[0] if index == 0 else frame.add_paragraph()
        para.text = line or ' '
        para.font.name = font
        para.font.size = Pt(size)
        para.font.color.rgb = RGBColor(*color)
        para.space_after = Pt(0)
    return shape

def build(source, output):
    data = json.loads(source.read_text(encoding='utf-8'))
    deck = Presentation()
    deck.slide_width = Inches(13.333)
    deck.slide_height = Inches(7.5)
    for index, page in enumerate(data['pages'], 1):
        slide = deck.slides.add_slide(deck.slide_layouts[6])
        slide.background.fill.solid()
        slide.background.fill.fore_color.rgb = RGBColor(255, 255, 255)
        textbox(slide, .75, .55, 11.8, .5, [page['title']], 'SimHei', 26, (24, 24, 24))
        columns = page.get('columns', [{'x': 58, 'code': page.get('code', [])}])
        for col in columns:
            x = col['x'] / 72
            textbox(slide, x, 1.45, 13.1-x, 5.4, col['code'], 'Consolas', 22, (18, 18, 18))
        textbox(slide, 12.4, 7.05, .5, .25, [f'{index:02}'], 'Consolas', 10, (140, 140, 140))
    output.parent.mkdir(parents=True, exist_ok=True)
    deck.save(output)
    print(f'{output} ({len(deck.slides)} slides)')

if __name__ == '__main__':
    ap = argparse.ArgumentParser()
    ap.add_argument('source', type=Path)
    ap.add_argument('--output', type=Path)
    args = ap.parse_args()
    build(args.source, args.output or args.source.parent.parent / 'slides.pptx')
