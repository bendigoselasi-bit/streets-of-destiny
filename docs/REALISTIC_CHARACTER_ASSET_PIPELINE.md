# Realistic Character Asset Pipeline

## Why the current people look unlike the references

The browser prototype currently builds its people from primitive Three.js geometry (capsules, spheres, cylinders and boxes). These are functional placeholders, not production human models. Better lighting or more polygons on those shapes will not produce the realistic faces, clothing folds, hair and body proportions shown in the reference images.

## Target visual direction

Use original, realistic, contemporary West African characters and pedestrians in the fictional New Town district. The reference images are a visual quality target only; do not copy their identifiable characters, logos, outfits or game assets.

### Required character assets

| Asset file | Role | Visual direction |
|---|---|---|
| `benedict.glb` | Playable lead | Distinctive adult male lead; grounded contemporary streetwear; natural face, hair, hands and shoes |
| `bendigo.glb` | Supporting character | Clearly different face, build, hairstyle and outfit from Benedict; approachable neighbourhood supporter |
| `ama.glb` | Story character | Adult woman with a distinct face, hairstyle and everyday outfit |
| `pedestrian_01.glb` to `pedestrian_06.glb` | Crowd variety | Varied adult men and women, different body shapes, skin tones, hairstyles and everyday clothing |

## Asset requirements

- Preferred format: glTF Binary (`.glb`) with embedded textures.
- Each human model should be a rigged humanoid with a clearly identified skeleton.
- Target height: approximately 1.6–1.9 metres; feet at ground level and character facing local forward (+Z).
- Include PBR base-colour, normal and roughness/metalness textures where available.
- Keep each character's materials and textures self-contained in its GLB.
- Supply animation clips or a compatible humanoid rig for idle, walk, run and talk/gesture. Benedict also needs a simple dodge/action-pulse animation; keep this stylized and non-graphic.
- Use optimized meshes and texture sizes appropriate for mobile hardware. Keep a lower-detail LOD or simpler materials available for distant pedestrians.
- Use only original, properly licensed, or explicitly redistributable assets. Record the source and license for every imported asset.

## Browser prototype integration target

Place approved files in:

```
assets/
  characters/
    benedict.glb
    bendigo.glb
    ama.glb
    pedestrians/
      pedestrian_01.glb
      pedestrian_02.glb
      pedestrian_03.glb
      pedestrian_04.glb
      pedestrian_05.glb
      pedestrian_06.glb
```

The browser build can load these with Three.js `GLTFLoader`. Each loaded model should be attached to its existing character root so current movement, camera, mission and interaction logic continues to work. Use an animation mixer for imported clips. Keep the existing procedural models as a fallback until the imported asset has loaded successfully.

## Unreal Engine integration target

Import the same source character assets into Unreal as Skeletal Meshes. Retarget compatible humanoid animations to the project skeleton, then create character Blueprints for Benedict, Bendigo, Ama and pedestrian variants. Do not assume that a browser GLB is a finished Unreal character setup; verify skeletons, materials, collision, animation retargeting and platform performance in the Unreal Editor.

## Acceptance checks

1. Benedict and Bendigo are visibly different, recognizable human characters rather than capsule-shaped figures.
2. Facial features, hair, clothing and hands render correctly at normal gameplay camera distance.
3. Idle and walk animations play without foot sliding or broken joints.
4. Character interaction, mission triggers, save/load and camera behavior still work.
5. The browser build remains usable on a mid-range phone; reduce crowd count, shadow quality and texture resolution when needed.
6. If an asset fails to load, the prototype displays its existing fallback character rather than a blank scene.

## Current status

This document defines the integration target. The required GLB character files have not yet been supplied or imported, so the current browser prototype still uses procedural placeholder people. No realistic character replacement is claimed until the actual licensed model files are added and tested.
