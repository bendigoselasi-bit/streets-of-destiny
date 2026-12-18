#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "StreetInteractableInterface.h"
#include "StreetInteractable.generated.h"

UCLASS()
class STREETSOFDESTINY_API AStreetInteractable : public AActor, public IStreetInteractableInterface
{
    GENERATED_BODY()

public:
    AStreetInteractable();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Interaction")
    FText InteractionLabel;

    virtual void Interact_Implementation(AActor* InteractingActor) override;
};
