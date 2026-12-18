#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "StreetMissionDefinition.generated.h"

USTRUCT(BlueprintType)
struct FStreetMissionObjective
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mission")
    FName ObjectiveId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mission")
    FText Description;
};

UCLASS(BlueprintType)
class STREETSOFDESTINY_API UStreetMissionDefinition : public UDataAsset
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mission")
    FName MissionId = NAME_None;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mission")
    FText MissionTitle;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mission", meta = (MultiLine = "true"))
    FText Briefing;

    UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Mission")
    TArray<FStreetMissionObjective> Objectives;
};
