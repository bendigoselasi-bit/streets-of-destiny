#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "StreetsOfDestinyCharacter.generated.h"

class UCameraComponent;
class USpringArmComponent;

UCLASS()
class STREETSOFDESTINY_API AStreetsOfDestinyCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    AStreetsOfDestinyCharacter();

protected:
    virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

    void MoveForward(float Value);
    void MoveRight(float Value);
    void Interact();

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
    TObjectPtr<UCameraComponent> FollowCamera;
};
