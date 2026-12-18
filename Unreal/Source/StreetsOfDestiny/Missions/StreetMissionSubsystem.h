#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "StreetMissionDefinition.h"
#include "StreetMissionSubsystem.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FStreetMissionEvent, UStreetMissionDefinition*, Mission);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FStreetObjectiveEvent, UStreetMissionDefinition*, Mission, int32, ObjectiveIndex);

UCLASS()
class STREETSOFDESTINY_API UStreetMissionSubsystem : public UGameInstanceSubsystem
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, Category = "Mission")
    bool StartMission(UStreetMissionDefinition* Mission);

    UFUNCTION(BlueprintCallable, Category = "Mission")
    void CompleteCurrentObjective();

    UFUNCTION(BlueprintCallable, Category = "Mission")
    void ClearMission();

    UFUNCTION(BlueprintPure, Category = "Mission")
    UStreetMissionDefinition* GetActiveMission() const { return ActiveMission; }

    UFUNCTION(BlueprintPure, Category = "Mission")
    int32 GetCurrentObjectiveIndex() const { return CurrentObjectiveIndex; }

    UFUNCTION(BlueprintPure, Category = "Mission")
    FText GetCurrentObjectiveDescription() const;

    UPROPERTY(BlueprintAssignable, Category = "Mission")
    FStreetMissionEvent OnMissionStarted;

    UPROPERTY(BlueprintAssignable, Category = "Mission")
    FStreetObjectiveEvent OnObjectiveChanged;

    UPROPERTY(BlueprintAssignable, Category = "Mission")
    FStreetMissionEvent OnMissionCompleted;

private:
    UPROPERTY()
    TObjectPtr<UStreetMissionDefinition> ActiveMission;

    UPROPERTY()
    int32 CurrentObjectiveIndex = INDEX_NONE;
};
