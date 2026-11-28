# 5.3 二级指针中的三个自增表达式

预计 16–19 分钟。前置：5.2 的 `p`、`*p`、`&p`，数组和后缀/前缀自增。核心目标：将 `*p++` 读作 `*(p++)`，把 `(*p)++` 看作对所指指针对象做后缀自增，把 `*++p` 读作 `*(++p)`；指出哪个指针对象改变、表达式得到哪个值。

这些表达式并非二级指针专属。本课让 `p` 为 `int **`，因此 `*p` 是 `int *`。示例中的 `p` 始终在 `slot` 数组中移动，`slot[0]` 始终在 `data` 数组中移动，避免越过无关对象做指针运算。三个表达式独立复位后比较。

后三页加入单选、程序改错与判断，题目为本课程原创。题型参考高校 C 课程教学大纲，运算符结合及尾后位置的技术判断依据标准 C 运算符语义。

题型参考：[长江大学课程教学大纲](https://jky.yangtzeu.edu.cn/__local/C/E6/31/8B34953A5E466E8A70B52011DFD_F3E1CBA4_B79481.pdf)。语义核对：[Microsoft C 运算符优先级文档](https://learn.microsoft.com/en-us/cpp/c-language/precedence-and-order-of-evaluation?view=msvc-170)、[cppreference C 自增运算符](https://en.cppreference.com/w/c/language/operator_incdec)。仅参考题型，题目和代码均重新编写。
