# ExteraGram-PC

**A Windows desktop Telegram client inspired by exteraGram.**

ExteraGram-PC is an independent desktop implementation that aims to bring the customization, interface ideas, and extended client features of [exteraGram](https://github.com/exteraSquad/exteraGram) to Windows.

> This project is not an official exteraGram or Telegram application and is not affiliated with or endorsed by their authors.

## Project status

<sup>Early development · Foundation</sup>

The repository currently contains the initial Windows application skeleton. Telegram authorization, synchronization, messaging, and exteraGram-inspired customization are not implemented yet.

## Goals

- Native Windows 10/11 x64 desktop application.
- Telegram connectivity through TDLib.
- Desktop-first interface with a familiar chat layout.
- Configurable themes, colors, icons, and interface behavior.
- Extensible settings and plugin architecture.
- Clear separation between UI, Telegram services, settings, and extensions.

## Technology

| Component | Planned technology |
|---|---|
| Language | C++20 |
| UI | Qt 6 Widgets |
| Build system | CMake |
| Telegram client library | TDLib |
| Target | Windows 10/11 x64 |

The original exteraGram project is an Android application. Its Android UI and platform-specific code cannot simply be recompiled as a Windows application. This project will implement a Windows UI and platform layer while evaluating reusable, license-compatible logic and behavior from the upstream project.

## Build

Requirements:
- CMake 3.24+
- C++20 compiler (Visual Studio 2022 recommended)
- Qt 6 with the Widgets module

```powershell
cmake -S . -B build -DCMAKE_PREFIX_PATH="C:/Qt/6.x.x/msvc2022_64"
cmake --build build --config Release
```

Replace the Qt path with the actual Qt installation directory.

## Repository layout

```text
ExteraGram-PC/
├── src/
│   ├── app/
│   └── ui/
├── resources/
├── translations/
├── plugins/
├── third_party/
├── CMakeLists.txt
├── .gitignore
└── README.md
```

## Upstream project and licensing

The upstream [exteraGram](https://github.com/exteraSquad/exteraGram) project is licensed under **GPL-3.0-or-later** and includes additional terms. Any code reused from it must retain the applicable license notices and comply with those additional terms. Third-party components retain their own licenses.

This repository starts with an independent application skeleton. Before importing or adapting upstream code, each component and its license will be reviewed. See [the upstream license](https://github.com/exteraSquad/exteraGram/blob/main/LICENSE) and [additional terms](https://github.com/exteraSquad/exteraGram/blob/main/ADDITIONAL_TERMS.md).

## Disclaimer

Telegram and exteraGram names and trademarks belong to their respective owners. The project name is used to describe its inspiration and compatibility goals, not to claim official status.
