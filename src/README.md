# 源码清单（src/）

本项目使用 **C++17**（`.cpp` / `.h`），全部源码保留在 `src/` 下，无独立 `.c` 文件。所有绘制、输入、音频均由 Win32 API 与标准库实现，无第三方依赖。

## 文件结构

```
src/
├── main.cpp              Win32 入口、窗口与主循环
├── core/
│   ├── Util.h            数学、颜色、随机数工具
│   ├── Renderer.h/.cpp    DIB 软件渲染器与后处理
│   ├── Input.h/.cpp       键鼠输入
│   └── Audio.h/.cpp       winmm 程序化音频与混音线程
└── game/
    ├── Entities.h/.cpp    实体数据与程序化绘制
    └── Game.h/.cpp        状态机、战斗系统与 UI
```

共 12 个源文件/头文件：

1. `src/main.cpp`
2. `src/core/Util.h`
3. `src/core/Renderer.h`
4. `src/core/Renderer.cpp`
5. `src/core/Input.h`
6. `src/core/Input.cpp`
7. `src/core/Audio.h`
8. `src/core/Audio.cpp`
9. `src/game/Entities.h`
10. `src/game/Entities.cpp`
11. `src/game/Game.h`
12. `src/game/Game.cpp`

## 编译命令

在仓库根目录执行（需要 MinGW-w64 / w64devkit 的 `g++`）：

```bash
g++ -std=c++17 -O2 -municode -mwindows \
    -static-libgcc -static-libstdc++ \
    src/main.cpp src/core/*.cpp src/game/*.cpp \
    -o NeonZone.exe -lwinmm
```

也可使用 CMake：

```bash
cmake -S . -B build
cmake --build build
```

或双击 `build.bat` 一键编译。

## 运行命令

```bash
NeonZone.exe
```

CMake 构建产物路径为 `build\NeonZone.exe`。窗口固定 1280×720 客户区；`WASD`/方向键移动，鼠标瞄准，左键射击，`ESC`/`P` 暂停。
