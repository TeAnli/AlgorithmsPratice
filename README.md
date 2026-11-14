# 算法竞赛练习项目

本项目收录 C++ 练习与算法题解。

## 目录结构

- `ccf-csp/`：CCF-CSP 相关题目代码
- `动态规划/`：背包问题等动态规划练习
- `LCA.cpp`：单独的 C++ 源文件

## 编译运行

使用支持 C++17 的编译器，例如 `g++`：

```bash
g++ -std=c++17 "ccf-csp/平衡树.cpp" -o main
./main
```

将示例源文件替换为要运行的 `.cpp` 文件即可。

## 代码格式化

项目使用根目录的 `.clang-format` 作为格式规范。在 VS Code 中安装 Microsoft 的 **C/C++** 扩展后，保存 C++ 文件时会自动格式化。

也可以在终端手动格式化单个文件：

```bash
clang-format -i "ccf-csp/平衡树.cpp"
```

格式化项目中的所有 C++ 文件：

```bash
./scripts/format-all.sh
```

脚本会使用根目录的 `.clang-format` 配置；运行前需安装 `clang-format`。也可以从任意工作目录执行该脚本。
