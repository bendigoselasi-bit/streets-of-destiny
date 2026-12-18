# Streets of Destiny — Unreal Engine starter

This folder contains the initial Unreal Engine C++ project scaffold. It is separate from the existing browser prototype at the repository root.

## Included

- `StreetsOfDestiny.uproject` project descriptor
- Runtime and editor build targets
- Game module registration
- A third-person character with a spring-arm camera
- Keyboard/mouse axis mappings
- A game mode that spawns the starter character
- Git ignore rules for generated Unreal files

## Open in Unreal Engine

1. Install a compatible Unreal Engine 5 version and its C++ development toolchain.
2. Open `StreetsOfDestiny.uproject` from this folder.
3. Allow Unreal to generate project files and compile the C++ module.
4. If prompted, select your installed engine version.
5. Create a test level, add a PlayerStart, and press Play.

## Starter controls

- W / Up Arrow: move forward
- S / Down Arrow: move backward
- A / Left Arrow: move left
- D / Right Arrow: move right
- Mouse: rotate camera

The current C++ scaffold is a desktop keyboard/mouse foundation. Mobile touch input, final character assets, mission logic, and the Greyport level have not yet been implemented.

## Important verification note

This scaffold has been committed to GitHub but has not been compiled or opened in the Unreal Editor in this environment. Build it locally with your installed UE5 version before treating it as verified. Unreal Engine version and platform toolchain requirements vary by release.

Keep the browser prototype and its Render deployment intact while developing the Unreal version.
