#include "RogueGameMode.h"
ARogueGameMode::ARogueGameMode() : Dungeon(20261228) {}
void ARogueGameMode::StartRun(){ Floor=1; PlayerHP=30; Gold=0; Turns=0;
  Dungeon.Generate(Floor); PlayerPos=FIntPoint(Dungeon.Rooms[0].CX,Dungeon.Rooms[0].CY); }
bool ARogueGameMode::TryMove(int32 DX,int32 DY){
  FIntPoint N(PlayerPos.X+DX, PlayerPos.Y+DY);
  if(!Dungeon.IsWalkable(N.X,N.Y)) return false;
  PlayerPos=N; Turns++;
  if(N==Dungeon.Stairs && Floor<FDungeonGenerator::FloorCount){
    Floor++; Dungeon.Generate(Floor);
    PlayerPos=FIntPoint(Dungeon.Rooms[0].CX,Dungeon.Rooms[0].CY); }
  return true; }
