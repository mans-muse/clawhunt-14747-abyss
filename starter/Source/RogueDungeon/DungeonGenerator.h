#pragma once
#include "CoreMinimal.h"
// Procedural roguelike dungeon: rooms + L corridors, fixed seed for reproducibility.
struct FDungeonRoom { int32 X,Y,W,H,CX,CY; };
class ROGUEDUNGEON_API FDungeonGenerator {
public:
  static constexpr int32 GridW = 28, GridH = 18, RoomCount = 6, FloorCount = 3;
  explicit FDungeonGenerator(int32 InSeed = 20261228) : Seed(InSeed) {}
  void Generate(int32 Floor);            // fills Tiles ('#' wall, '.' floor)
  bool IsWalkable(int32 X, int32 Y) const;
  TArray<FString> Tiles; TArray<FDungeonRoom> Rooms; FIntPoint Stairs; int32 Seed;
private:
  FRandomStream Rng; bool Overlaps(const FDungeonRoom& A, const FDungeonRoom& B) const;
};
