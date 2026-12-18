# Bendigo character milestone

Bendigo now has a dedicated Unreal C++ character class and can be targeted by Benedict's existing interaction trace.

## New and updated files

- `Characters/BendigoCharacter.h/.cpp`: supporting NPC character with editable display name and first greeting.
- `Interaction/StreetInteractableInterface.h/.cpp`: shared Blueprint-capable interaction interface.
- `Interaction/StreetInteractable.h`: existing interactable actors now implement the shared interface.
- `Characters/StreetsOfDestinyCharacter.cpp`: the player trace now calls the interface, so it can interact with both interactable actors and NPC characters.

## Create Bendigo in the Editor

1. Compile the project.
2. Create a Blueprint class with parent `BendigoCharacter`; name it `BP_Bendigo`.
3. Assign a suitable Skeletal Mesh and Animation Blueprint to the inherited Mesh component.
4. Set Display Name to Bendigo and edit First Greeting in the Details panel.
5. Ensure the character's collision blocks the Visibility trace channel.
6. Place Bendigo in the Greyport test level.
7. Play as Benedict, aim at Bendigo from within interaction range, and press E.

The current C++ greeting is written to the Output Log. Replace or extend the Blueprint event implementation to show a dialogue widget and trigger the first mission.

## Story role

Bendigo is Benedict's trusted supporting character and a source of local news in Greyport. The opening greeting introduces the first mission without forcing combat.

## Verification

The GitHub changes are committed. Unreal compilation, mesh setup, collision behavior, and runtime interaction still need to be tested in the Unreal Editor. No character art assets are included yet.
