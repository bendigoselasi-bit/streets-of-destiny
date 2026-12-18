#include "StreetMissionSubsystem.h"

bool UStreetMissionSubsystem::StartMission(UStreetMissionDefinition* Mission)
{
    if (!Mission || Mission->Objectives.IsEmpty())
    {
        return false;
    }

    ActiveMission = Mission;
    CurrentObjectiveIndex = 0;
    OnMissionStarted.Broadcast(ActiveMission);
    OnObjectiveChanged.Broadcast(ActiveMission, CurrentObjectiveIndex);
    return true;
}

void UStreetMissionSubsystem::CompleteCurrentObjective()
{
    if (!ActiveMission || !ActiveMission->Objectives.IsValidIndex(CurrentObjectiveIndex))
    {
        return;
    }

    ++CurrentObjectiveIndex;
    if (!ActiveMission->Objectives.IsValidIndex(CurrentObjectiveIndex))
    {
        UStreetMissionDefinition* FinishedMission = ActiveMission;
        ActiveMission = nullptr;
        CurrentObjectiveIndex = INDEX_NONE;
        OnMissionCompleted.Broadcast(FinishedMission);
        return;
    }

    OnObjectiveChanged.Broadcast(ActiveMission, CurrentObjectiveIndex);
}

void UStreetMissionSubsystem::ClearMission()
{
    ActiveMission = nullptr;
    CurrentObjectiveIndex = INDEX_NONE;
}

FText UStreetMissionSubsystem::GetCurrentObjectiveDescription() const
{
    if (ActiveMission && ActiveMission->Objectives.IsValidIndex(CurrentObjectiveIndex))
    {
        return ActiveMission->Objectives[CurrentObjectiveIndex].Description;
    }

    return FText::GetEmpty();
}
