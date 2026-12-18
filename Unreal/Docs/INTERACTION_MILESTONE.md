# Interaction milestone — setup notes

The player character now supports a simple world interaction trace.

## Included code

- `Interaction/StreetInteractable.h/.cpp`: an actor base class with an editable interaction label and a BlueprintNativeEvent named `Interact`.
- `Characters/StreetsOfDestinyCharacter.cpp`: pressing E traces forward from the follow camera up to 350 Unreal units. If the trace hits a StreetInteractable actor, its Interact event is called.

## Create a test interaction in Unreal Editor

1. Open the Unreal project and compile the C++ module.
2. Create a Blueprint class derived from `StreetInteractable`.
3. Add a visible Static Mesh component to the Blueprint and enable collision that blocks the Visibility trace channel.
4. Override the Blueprint event `Interact` to show a short message or begin a conversation.
5. Place the Blueprint in a test level, stand within range, aim at it, and press E.

The base actor does not create a mesh automatically. The Blueprint must provide a visible, trace-blocking component.

## Verification status

The source files are committed, but no Unreal Editor compile or runtime test has been performed in this environment. Verify with the installed Unreal Engine version before building on top of this milestone.
