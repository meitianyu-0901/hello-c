# hello-c

我的第一个 C 项目，跟随阶段 0 日任务练手（2026 年 10 月至今，大二上）。

## 文件说明

按天编号：`dNN_主题.c` 表示阶段 0 第 NN 天的练习。

- 基础语法：`first.c`、`printf_demo.c`、`size.c`、`str.c`、`sum_even.c`、`swap.c`、`func.c`、`debug.c`
- 指针与数组：`ptr.c`、`p_arr.c`、`arr.c`、`d21_ptr.c`、`d28_2d.c`
- 预处理与多文件：`d17_literal.c`、`d17_check.c`、`d18_ppp.c`、`fp.c`、`main.c`、`util.c`、`util.h`
- 结构体与数据组织：`d20_struct.c`、`d22_sort.c`、`d23_typedef.c`、`d24_enum_union.c`
- 内存与生命周期：`d25_region.c`、`d26_malloc.c`、`d27_errors.c`、`d30_const.c`
- 位运算：`d29_bit.c`
- 文件读写：`d31_file.c`、`d32_read.c`
- 阶段验收：`grade.c`

## 编译与运行

单个文件：

    gcc basic/first.c -o basic/first.exe
    ./basic/first.exe

调试版必须带 -g，否则断点位置对不上：

    gcc -g debug.c -o debug.exe

多文件工程用 Makefile：

    mingw32-make
    mingw32-make clean

## 目录约定

`D:\code` 下每个练习一个子目录，源码、配置、README 都放子目录里。

## 环境

Windows 11 + GCC 15.2.0（MSYS2，`D:\msys64\mingw64\bin`）+ VS Code + git
