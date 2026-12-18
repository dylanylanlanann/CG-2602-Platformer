// Fill out your copyright notice in the Description page of Project Settings.


#include "MyGameInstance.h"
#include "Kismet/GameplayStatics.h"

void UMyGameInstance::Init()
{
	Super::Init();

	UWorld* World = GetWorld();
	
	if (World)
	{
		UGameplayStatics::OpenLevel(World, FName("Start_Map"));
	}
}

