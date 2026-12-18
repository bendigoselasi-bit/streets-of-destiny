#include "StreetsOfDestinyGameMode.h"
#include "Characters/StreetsOfDestinyCharacter.h"

AStreetsOfDestinyGameMode::AStreetsOfDestinyGameMode()
{
    DefaultPawnClass = AStreetsOfDestinyCharacter::StaticClass();
}
