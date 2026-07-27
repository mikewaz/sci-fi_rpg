// Fill out your copyright notice in the Description page of Project Settings.

#include "DebugTimeScaleSevice.h"


bool UDebugTimeScaleSevice::ShouldCreateSubsystem(UObject* Outer) const
{
#if WITH_EDITOR || !UE_BUILD_SHIPPING
	return true;
#else
	return false;
#endif
}

void UDebugTimeScaleSevice::SetDebugTimeScale(const float NewScale) const
{
#if WITH_EDITOR || !UE_BUILD_SHIPPING
	const UWorld* World = GetWorld();
	if (World && World->GetWorldSettings())
	{
		World->GetWorldSettings()->SetTimeDilation(NewScale);
		UE_LOG(LogTemp, Log, TEXT("[UDebugTimeScaleSevice] Скорость времени изменена на %f"), NewScale);
	}
	else
	{
		UE_LOG(LogTemp, Log, TEXT("[UDebugTimeScaleSevice]"));
	}
#endif
}

void UDebugTimeScaleSevice::ResetTimeScale() const
{
	SetDebugTimeScale(1.0f);
}
