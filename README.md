# CircleCalc
一个计算圆各个数值的工具

## 使用 MinGW 构建（VS Code）

工作区已配置 `C:\mingw64\bin\g++.exe` 和 `gdb.exe`：

- 按 `Ctrl+Shift+B` 编译，生成根目录下的 `CircleCalc.exe`。
- 按 `F5` 编译并启动调试（需要安装 VS Code 的 C/C++ 扩展）。

当前 MinGW GCC 8.1 使用 `-std=c++2a` 参数启用 C++20 草案模式；较新的 GCC 可将 `.vscode\tasks.json` 中的参数改为 `-std=c++20`。
