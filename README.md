# 🎮 别踩白块 (Don't Step on White Block)

一个基于C语言和EasyX图形库开发的小游戏。

## 🎯 项目简介

这是一款考验玩家反应速度的小游戏，灵感来源于经典的同名手机游戏。游戏规则是玩家需要点击随机出现在棋盘上的黑色方块，而绝不能点击白色的格子。

## 🛠️ 环境与依赖

*   **编译器**: 推荐使用 Visual Studio 2022 或更新版本。
*   **图形库**: [EasyX Graphics Library](https://easyx.cn)
*   **操作系统**: Windows 7 及以上。

## 🚀 安装与运行

1.  **安装 EasyX**：下载并运行 EasyX 的安装程序。它会自动检测电脑上的 Visual Studio 版本，按提示一键安装即可[reference:12]。
2.  **克隆项目**：`git clone https://github.com/你的GitHub用户名/dont-step-white-block.git`
3.  **打开项目**：双击项目文件（`.sln`）在 Visual Studio 中打开，或直接将文件夹拖入 VS Code。
4.  **编译运行**：在 Visual Studio 中选择 `Release` 或 `Debug` 模式，点击 **“本地 Windows 调试器”** 运行即可。

## 🎮 如何游戏

*   游戏会生成一个 4x5 的棋盘。
*   游戏规则是**只点击黑色的方块**，点击白色方块则会失败[reference:14]。
*   成功点击一行的黑色方块后，方块会刷新，并累积你的得分[reference:15]。游戏可以无限进行下去。
