#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "../Interaction/StreetInteractableInterface.h"
#include "BendigoCharacter.generated.h"

UCLASS()
class STREETSOFDESTINY_API ABendigoCharacter : public ACharacter, public IStreetInteractableInterface
{
    GENERATED_BODY()

public:
    ABendigoCharacter();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character")
    FText DisplayName;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Dialogue", meta = (MultiLine = "true"))
    FText FirstGreeting;

    virtual void Interact_Implementation(AActor* InteractingActor) override;
};
