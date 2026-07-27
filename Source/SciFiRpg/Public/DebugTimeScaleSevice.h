// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/World.h"
#include "GameFramework/WorldSettings.h"
#include "Subsystems/WorldSubsystem.h"
#include "DebugTimeScaleSevice.generated.h"

/**
 * 
 */
UCLASS()
class SCIFIRPG_API UDebugTimeScaleSevice : public UWorldSubsystem
{
	GENERATED_BODY()
	
public:
	// Determines whether to create an instance of the subsystem
	virtual bool ShouldCreateSubsystem(UObject* Outer) const override;
 
	UFUNCTION(BlueprintCallable, Category = "Debug|Time", meta = (DisplayName = "Set Debug Time Scale"))
	void SetDebugTimeScale(const float NewScale) const;
 
	UFUNCTION(BlueprintCallable, Category = "Debug|Time", meta = (DisplayName = "Reset Debug Time Scale"))
	void ResetTimeScale() const;
};
