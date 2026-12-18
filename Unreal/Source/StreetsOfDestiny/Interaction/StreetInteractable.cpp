#include "StreetInteractable.h"

AStreetInteractable::AStreetInteractable()
{
    PrimaryActorTick.bCanEverTick = false;
    InteractionLabel = FText::FromString(TEXT("Talk"));
}

void AStreetInteractable::Interact_Implementation(AActor* InteractingActor)
{
    UE_LOG(LogTemp, Log, TEXT("%s interacted with %s"),
        InteractingActor ? *InteractingActor->GetName() : TEXT("Unknown actor"),
        *GetName());
}
