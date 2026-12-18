#include "LevelCompleteWidget.h"
#include "Kismet/GameplayStatics.h"

void ULevelCompleteWidget::NativeConstruct()
{
    Super::NativeConstruct();

    if (Btn_NextLevel)
    {
        Btn_NextLevel->OnClicked.AddDynamic(this, &ULevelCompleteWidget::OnNextLevelClicked);
    }

    if (Btn_MainMenu)
    {
        Btn_MainMenu->OnClicked.AddDynamic(this, &ULevelCompleteWidget::OnMainMenuClicked);
    }

    // Kept clean! No automated code running here anymore.
}

void ULevelCompleteWidget::DisplayResults(int32 CoinsCollected, int32 TotalCoins, FString TotalTime)
{
    if (Txt_Coins)
    {
        FText CoinDisplayFormat = FText::Format(
            NSLOCTEXT("YourNamespace", "CoinScoreKey", "Coins: {0} / {1}"),
            FText::AsNumber(CoinsCollected),
            FText::AsNumber(TotalCoins)
        );

        Txt_Coins->SetText(CoinDisplayFormat);
    }

    if (Txt_Time)
    {
        Txt_Time->SetText(FText::FromString(TotalTime));
    }
}

void ULevelCompleteWidget::OnNextLevelClicked()
{
    if (!NextLevelName.IsNone())
    {
        UGameplayStatics::OpenLevel(this, NextLevelName);
    }
}

void ULevelCompleteWidget::OnMainMenuClicked()
{
    UGameplayStatics::OpenLevel(this, FName("Start_Map"));
}