# Assets Directory

Place your game sprite sheets here.

## Required Files

1. **Pacman16.png** (64×64 pixels)
   - 4×4 grid of 16×16 tiles
   - Row 0: Right-facing animation (4 frames)
   - Row 1: Left-facing animation (4 frames)
   - Row 2: Up-facing animation (4 frames)
   - Row 3: Down-facing animation (4 frames)

2. **Ghost16.png** (similar layout)
   - Rows 0-3: Direction animations
   - Row 4: Frightened state

3. **PacmanDeath16.png**
   - Death animation sequence

4. **Map16.png**
   - Wall tile variants
   - Pellet graphics
   - Power pellet graphics

5. **Font.png** (optional)
   - 16×6 grid bitmap font

## Notes

- All sprites should be 16×16 pixels per tile
- Use PNG format with transparency
- Assets are automatically copied to build directory
- Original assets from your GitHub project should work here

## File Structure

```
Assets/
├── Pacman16.png
├── Ghost16.png
├── PacmanDeath16.png
├── Map16.png
└── Font.png
```
