#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "StreetInteractableInterface.generated.h"

UINTERFACE(BlueprintType)
class STREETSOFDESTINY_API UStreetInteractableInterface : public UInterface
{
    GENERATED_BODY()
};

class STREETSOFDESTINY_API IStreetInteractableInterface
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category = "Interaction")
    void Interact(AActor* InteractingActor);
};
