#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "StreetInteractable.generated.h"

UCLASS()
class STREETSOFDESTINY_API AStreetInteractable : public AActor
{
    GENERATED_BODY()

public:
    AStreetInteractable();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction")
    FText InteractionLabel;

    UFUNCTION(BlueprintNativeEvent, Category = "Interaction")
    void Interact(AActor* InteractingActor);

    virtual void Interact_Implementation(AActor* InteractingActor);
};
