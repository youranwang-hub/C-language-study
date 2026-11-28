# C语言，原来如此

## 使用

本项目用 Python 与 PyMuPDF 生成 16:9 白底代码讲义。编辑 `lessons/05-pointers/05-01-what-is-pointer/handout-source/pages.json`，运行：

```powershell
python scripts/build_handout.py lessons/05-pointers/05-01-what-is-pointer/handout-source/pages.json
```

输出 PDF 位于同一课目录的 `handout.pdf`。复制 `templates/lesson-pages.json` 创建新课源文件，修改标题和代码后运行脚本；JSON 源文件保留可编辑性。PDF 使用系统中文字体 `C:\Windows\Fonts\simhei.ttf` 和等宽字体 `consola.ttf`；可通过 `--chinese-font`、`--code-font` 指定其他字体。后续课程只生成 PDF，不制作 PPT。

课程编号按知识体系排列，实际发布先从第五章指针专题开始。每课尽量独立成篇，同时逐步补全知识体系。

新课讲义按“先介绍本节概念 → 分页讲解小知识点 → 最后集中放练习题”组织。页面保留手写空间，答案与逐页口播提纲保存在本地，不纳入公开仓库。
