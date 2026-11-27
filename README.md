# C语言，原来如此

面向已学过 C 语言基本语法、正在建立编程思维和内存模型的大学生。课程用问题驱动、专题化、可视化的方式解释“为什么这样写”和“程序如何执行”，兼顾原理、代码实践及考试易错点。讲义适用于北京交通大学朋辈微课堂线上教学和 B 站视频，单期约 10–20 分钟。

## 使用

本项目用 Python 与 PyMuPDF 生成 16:9 白底代码讲义。编辑 `lessons/05-pointers/05-01-what-is-pointer/handout-source/pages.json`，运行：

```powershell
python scripts/build_handout.py lessons/05-pointers/05-01-what-is-pointer/handout-source/pages.json
```

输出 PDF 位于同一课目录的 `handout.pdf`。复制 `templates/lesson-pages.json` 创建新课源文件，修改标题和代码后运行同一脚本。脚本使用系统中文字体 `C:\Windows\Fonts\simhei.ttf` 和等宽字体 `consola.ttf`；可通过 `--chinese-font`、`--code-font` 指定其他字体。教师口播提纲保存在本地，不纳入公开仓库。

课程编号按知识体系排列，实际发布先从第五章指针专题开始。每课尽量独立成篇，同时逐步补全知识体系。只制作当前教学所需讲义；目录可随反馈调整。

## 设计规范

横屏 16:9；每期原则上 5–10 页；纯白背景、深色标题与等宽代码。页面只放必要代码，留出大量空间供录屏时手写讲解。学生版不预制结论、答案或内存图。教学顺序为问题导入、建立直觉、原理分析、代码验证、迁移应用、知识总结。

技术表述遵循标准 C 语义；示意地址必须注明为假设，`int` 的 4 字节仅作教学假设，不假定所有平台一致；不把指针当普通整数，也不把无效指针解引用描述为必然崩溃。完整示例代码见 `examples/`。
