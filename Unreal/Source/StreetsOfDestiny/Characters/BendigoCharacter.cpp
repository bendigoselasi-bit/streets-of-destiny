#include "BendigoCharacter.h"

ABendigoCharacter::ABendigoCharacter()
{
    PrimaryActorTick.bCanEverTick = false;
    DisplayName = FText::FromString(TEXT("Bendigo"));
    FirstGreeting = FText::FromString(TEXT("Benedict, good to see you. There's news from Greyport."));
}

void ABendigoCharacter::Interact_Implementation(AActor* InteractingActor)
{
    UE_LOG(LogTemp, Log, TEXT("%s: %s"),
        *DisplayName.ToString(),
        *FirstGreeting.ToString());
}
