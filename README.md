# C语言，原来如此

## 使用

本项目用 Python 与 PyMuPDF 生成 16:9 白底代码讲义。编辑 `lessons/05-pointers/05-01-what-is-pointer/handout-source/pages.json`，运行：

```powershell
python scripts/build_handout.py lessons/05-pointers/05-01-what-is-pointer/handout-source/pages.json
python scripts/build_pptx.py lessons/05-pointers/05-01-what-is-pointer/handout-source/pages.json
```

输出 PDF 位于同一课目录的 `handout.pdf`，可编辑 PowerPoint 位于 `slides.pptx`。复制 `templates/lesson-pages.json` 创建新课源文件，修改标题和代码后运行脚本。PDF 使用系统中文字体 `C:\Windows\Fonts\simhei.ttf` 和等宽字体 `consola.ttf`；可通过 `--chinese-font`、`--code-font` 指定其他字体。

课程编号按知识体系排列，实际发布先从第五章指针专题开始。每课尽量独立成篇，同时逐步补全知识体系。
