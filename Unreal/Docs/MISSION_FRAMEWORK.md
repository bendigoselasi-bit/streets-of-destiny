# Mission framework milestone

The Unreal C++ scaffold now includes a small data-driven mission foundation.

## Files

- `Missions/StreetMissionDefinition.h`: editable Data Asset containing a mission ID, title, briefing, and ordered objectives.
- `Missions/StreetMissionSubsystem.h/.cpp`: Game Instance Subsystem that starts a mission, advances objectives, and broadcasts Blueprint events.

## Editor setup

1. Compile the C++ project.
2. In the Content Browser, create a Data Asset using `StreetMissionDefinition`.
3. Give it a mission ID and title, write a short briefing, and add objective entries in order.
4. In a Level Blueprint or a future mission-giver Blueprint, get the Game Instance Subsystem of class `StreetMissionSubsystem`.
5. Call `StartMission` with the Data Asset. Bind to `OnObjectiveChanged` to update the HUD.
6. Call `CompleteCurrentObjective` when the relevant in-game condition is met. The subsystem broadcasts `OnMissionCompleted` after the final objective.

## First Greyport story beat

Mission title: **A New Morning in Greyport**

- Objective 1: Meet Bendigo at the Greyport transport plaza.
- Objective 2: Listen to Bendigo's update.
- Objective 3: Visit the community noticeboard.

These are narrative/exploration objectives; their completion conditions can be connected to interactable actors in a later step.

## Verification

Files are committed, but Unreal compilation and in-editor behavior have not been tested in this environment. Create the Data Asset and test the Blueprint event bindings after compiling in your installed Unreal Engine version.
