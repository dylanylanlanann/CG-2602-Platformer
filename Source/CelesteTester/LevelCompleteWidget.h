#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Components/TextBlock.h"
#include "Components/Button.h"
#include "LevelCompleteWidget.generated.h"

UCLASS()
class CELESTETESTER_API ULevelCompleteWidget : public UUserWidget
{
    GENERATED_BODY()

protected:
    UPROPERTY(meta = (BindWidget))
    UTextBlock* Txt_Coins;

    UPROPERTY(meta = (BindWidget))
    UTextBlock* Txt_Time;

    UPROPERTY(meta = (BindWidget))
    UButton* Btn_NextLevel;

    UPROPERTY(meta = (BindWidget))
    class UButton* Btn_MainMenu;

    virtual void NativeConstruct() override;

    UFUNCTION()
    void OnNextLevelClicked();

    UFUNCTION()
    void OnMainMenuClicked();

public:
    // Update this line to include both CoinsCollected and TotalCoins
    UFUNCTION(BlueprintCallable, Category = "End Screen")
    void DisplayResults(int32 CoinsCollected, int32 TotalCoins, FString TotalTime);

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "End Screen")
    FName NextLevelName;
};