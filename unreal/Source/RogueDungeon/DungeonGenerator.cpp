#include "DungeonGenerator.h"
bool FDungeonGenerator::Overlaps(const FDungeonRoom& A, const FDungeonRoom& B) const {
  return A.X < B.X+B.W+1 && A.X+A.W+1 > B.X && A.Y < B.Y+B.H+1 && A.Y+A.H+1 > B.Y; }
bool FDungeonGenerator::IsWalkable(int32 X,int32 Y) const {
  return X>=0 && Y>=0 && X<GridW && Y<GridH && Tiles[Y][X] != TEXT('#'); }
void FDungeonGenerator::Generate(int32 Floor) {
  Rng.Initialize(Seed + Floor * 7919); Tiles.Reset(); Rooms.Reset();
  for (int32 y=0;y<GridH;y++) Tiles.Add(FString::ChrN(GridW, TEXT('#')));
  int32 Tries=0;
  while (Rooms.Num()<RoomCount && Tries++<200) {
    FDungeonRoom R; R.W=4+Rng.RandRange(0,4); R.H=3+Rng.RandRange(0,3);
    R.X=1+Rng.RandRange(0,GridW-R.W-3); R.Y=1+Rng.RandRange(0,GridH-R.H-3);
    R.CX=R.X+R.W/2; R.CY=R.Y+R.H/2;
    bool Bad=false; for (auto& O:Rooms) if (Overlaps(R,O)) Bad=true;
    if (Bad) continue; Rooms.Add(R);
    for (int32 j=R.Y;j<R.Y+R.H;j++) for (int32 i=R.X;i<R.X+R.W;i++) Tiles[j][i]=TEXT('.');
  }
  for (int32 k=1;k<Rooms.Num();k++) { int32 x=Rooms[k-1].CX,y=Rooms[k-1].CY;
    while (x!=Rooms[k].CX){Tiles[y][x]=TEXT('.'); x+=FMath::Sign(Rooms[k].CX-x);}
    while (y!=Rooms[k].CY){Tiles[y][x]=TEXT('.'); y+=FMath::Sign(Rooms[k].CY-y);} }
  Stairs = FIntPoint(Rooms.Last().CX, Rooms.Last().CY);
}
