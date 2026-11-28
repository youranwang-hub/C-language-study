# C语言，原来如此

## 使用

仓库主要提供 PDF 讲义、C 示例和练习。讲义源文件、教学大纲与教师提纲保存在本地，不上传仓库。

如需制作新课，可复制 `templates/lesson-pages.json` 到新课目录的 `handout-source/pages.json`，编辑后运行：

```powershell
python scripts/build_handout.py lessons/新课目录/handout-source/pages.json
```

输出 PDF 位于同一课目录的 `handout.pdf`。PDF 使用系统中文字体 `C:\Windows\Fonts\simhei.ttf` 和等宽字体 `consola.ttf`；可通过 `--chinese-font`、`--code-font` 指定其他字体。后续课程只生成 PDF，不制作 PPT。

课程编号按知识体系排列，实际发布先从第五章指针专题开始。每课尽量独立成篇，同时逐步补全知识体系。

新课讲义按“先介绍本节概念 → 分页讲解小知识点 → 最后集中放练习题”组织。页面保留手写空间，答案与逐页口播提纲保存在本地，不纳入公开仓库。
