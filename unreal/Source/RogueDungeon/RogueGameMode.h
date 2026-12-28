#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "DungeonGenerator.h"
#include "RogueGameMode.generated.h"
// Turn-based roguelike rules mirrored by solution/index.html (same seed/layout logic):
// WASD move, bump-attack, enemies chase within Manhattan 6, potions/gold/relic,
// stairs descend floors 1->3, relic on floor 3 wins, HP<=0 loses, R restarts.
UCLASS() class ROGUEDUNGEON_API ARogueGameMode : public AGameModeBase {
  GENERATED_BODY()
public:
  ARogueGameMode();
  UPROPERTY(EditAnywhere) int32 Seed = 20261228;
  UPROPERTY(BlueprintReadOnly) int32 Floor = 1, PlayerHP = 30, Gold = 0, Turns = 0;
  UFUNCTION(BlueprintCallable) void StartRun();
  UFUNCTION(BlueprintCallable) bool TryMove(int32 DX, int32 DY);
private:
  FDungeonGenerator Dungeon; FIntPoint PlayerPos;
};
