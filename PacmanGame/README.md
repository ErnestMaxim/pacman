# Pac-Man Game - PascalCase Edition

A classic Pac-Man game implementation in **C++20** using **SFML**, with consistent **PascalCase** naming conventions throughout.

## 🚀 Quick Start

```bash
# Linux/macOS
chmod +x Build/Build.sh
./Build/Build.sh
cd Build/Bin
./PacmanGame

# Windows
Build\Build.bat
cd Build\Bin\Release
PacmanGame.exe
```

## 📁 Project Structure

```
PacmanGame/
├── Logic/          # Game engine (platform-independent)
├── GUI/            # Graphics & input (SFML-based)
├── Assets/         # Sprite sheets (place your assets here)
├── Build/          # Build scripts
└── Docs/           # Comprehensive documentation
```

## ✨ Features

- ✅ Classic Pac-Man gameplay (28×31 maze)
- ✅ 4 ghosts with AI behavior
- ✅ Power pellets & frightened mode
- ✅ Lives system (3 lives)
- ✅ Score system
- ✅ Pause/resume
- ✅ Main menu
- ✅ Cross-platform support

## 🎨 PascalCase Naming

This project uses **consistent PascalCase** naming:

- **Files**: `GameEngine.cpp`, `IGameEngine.hpp`, `SfmlRenderer.cpp`
- **Classes**: `GameEngine`, `IEventListener`, `SfmlRenderer`
- **Methods**: `StartNewGame()`, `GetPlayerState()`, `OnTileUpdated()`
- **Directories**: `Logic/`, `GUI/`, `Assets/`, `Build/`, `Docs/`

## 📚 Documentation

- **[Docs/README.md](Docs/README.md)** - Complete user guide
- **[Docs/STRUCTURE.md](Docs/STRUCTURE.md)** - Architecture & naming conventions
- **[Docs/PROJECT_SUMMARY.md](Docs/PROJECT_SUMMARY.md)** - Project overview

## 🎮 Controls

**Menu:**
- Arrow Keys / WASD - Navigate
- Enter / Space - Select
- Mouse - Click buttons

**Game:**
- Arrow Keys / WASD - Move Pac-Man
- P / Space - Pause
- Escape - Exit

## 🛠️ Requirements

- C++20 compiler (GCC 10+, Clang 12+, MSVC 2019+)
- CMake 3.16+
- SFML 2.6.1 (auto-fetched)

## 📦 Assets Required

Place these in `Assets/` directory:
- `Pacman16.png` - Pac-Man sprite sheet (64×64, 4×4 grid)
- `Ghost16.png` - Ghost sprite sheet
- `PacmanDeath16.png` - Death animation
- `Map16.png` - Tile textures
- `Font.png` - Bitmap font (optional)

## 🏗️ Architecture

- **Logic Layer**: Platform-independent game engine
- **GUI Layer**: SFML-based rendering & input
- **Clean Separation**: Interfaces between layers
- **Observer Pattern**: Event-driven updates
- **Factory Pattern**: Object creation

## 📊 Project Stats

- **Files**: 28 total
- **Code**: 3,500+ lines
- **Naming**: 100% PascalCase
- **Language**: C++20
- **Graphics**: SFML 2.6.1

## 🔧 Configuration

Edit `Logic/Include/GameConfig.hpp` to customize:
- Player/ghost speeds
- Scoring values
- Power-up duration
- Starting lives
- Tile size

## 🐛 Troubleshooting

**Build fails?**
- Check C++20 compiler version
- Ensure CMake 3.16+
- Install SFML dependencies (Linux)

**Can't find assets?**
- Place sprites in `Assets/` folder
- CMake copies to build directory automatically

**Black screen?**
- Verify PNG files are valid
- Check console for error messages

## 📄 License

[Specify your license here]

## 🙏 Credits

- Original Pac-Man by Namco
- SFML: https://www.sfml-dev.org/

## 🚧 Future Plans

- Multiple levels
- High scores
- Sound effects
- Better AI
- Level editor

---

**Ready to play?** Follow the Quick Start guide above!

For detailed documentation, see **[Docs/README.md](Docs/README.md)**.
