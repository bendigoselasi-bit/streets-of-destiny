# Unreal Engine Migration Plan — Streets of Destiny

## Goal

Move the long-term game from the existing browser prototype to an original Unreal Engine 5 project while preserving the browser build as a playable reference. The game is a cinematic, fictional open-world crime drama set in a modern African city inspired by Accra.

The target experience is PC and mobile. The first Unreal milestone is a small, polished vertical slice rather than a full city.

## Current repository baseline

- `index.html`: existing Three.js browser prototype, including a third-person scene, mission/dialogue flow, HUD, save/load logic, and touch-oriented mobile controls.
- `README.md`: browser prototype setup and Render Static Site deployment notes.
- The repository does not currently contain an Unreal `.uproject`, Content folder, Config folder, or Unreal source code.

Do not overwrite or remove the browser prototype during migration.

## Unreal project structure

Create the Unreal project in a separate top-level folder named `Unreal/`:

```text
Unreal/
  StreetsOfDestiny.uproject
  Config/
  Content/
    Characters/
      Benedict/
      Bendigo/
      NPCs/
    Maps/
      Greyport/
        Greyport_Blockout.umap
    Missions/
    UI/
    Audio/
    Vehicles/
    Materials/
  Source/
    StreetsOfDestiny/
      Characters/
      Interaction/
      Missions/
      Save/
      UI/
  Docs/
```

Use Blueprints for the first playable slice. Introduce C++ only where it provides a clear benefit, such as reusable core systems or performance-sensitive functionality.

## First playable vertical slice

### 1. Greyport neighbourhood blockout
Build one compact, original district with a street, market frontage, community space, and waterfront edge. Use placeholder geometry first; prioritize navigation, scale, sightlines, and performance over visual polish.

### 2. Player characters
- **Benedict:** primary playable character.
- **Bendigo:** supporting companion who can participate in conversations and mission scenes.

Use temporary mannequin assets until original character models, rigs, and animations are ready.

### 3. Core gameplay
- Third-person movement and camera.
- Interaction prompt and contextual conversation.
- A short mission with clear objectives and a meaningful player choice.
- Fictional, non-graphic action encounters represented through game mechanics.
- Save/load of mission progress and essential player state.

### 4. PC and mobile input
Create an Enhanced Input mapping layer with separate input contexts for keyboard/mouse and touch. Keep gameplay actions consistent across devices. On mobile, use a virtual movement control, camera-look touch area, and large contextual action buttons.

### 5. Performance and visual targets
Start with scalable settings and a small test map. Profile on the actual target PC and at least one representative Android device before increasing scene complexity. Use level-of-detail, texture budgets, simplified collision, and conservative lighting where needed.

## Milestone acceptance checklist

- [ ] Unreal project opens in the selected, documented UE5 version.
- [ ] Greyport blockout loads without errors.
- [ ] Benedict can move and look around using keyboard/mouse.
- [ ] Touch controls can move and control the camera on a device build.
- [ ] Bendigo can join a basic conversation scene.
- [ ] One mission can be started, completed, and saved.
- [ ] Existing browser prototype remains intact.
- [ ] PC and mobile performance have been measured and recorded.

## Build and collaboration notes

- Keep Unreal-generated intermediate, saved, and derived-data folders out of Git.
- Commit source assets and project configuration; use Git LFS for large binary assets when appropriate.
- Keep the Render Static Site deployment for the browser prototype only. A packaged Unreal PC/mobile build needs a different distribution and hosting approach.
- Do not claim an Unreal build or mobile test has passed until it has actually been run on the relevant hardware.

## Immediate next action

Create the Unreal project folder in Unreal Engine, select and record the installed UE5 version, then implement the Greyport blockout and third-person movement before importing final character assets.
