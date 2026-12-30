extern "C" int __cdecl appFloor(float Value);
inline float FSnap(float Location, float Grid) {
    if (Grid == 0.f) return Location;
    return appFloor((Location + 0.5 * Grid) / Grid) * Grid;
}
struct FRotator {
    int Pitch, Yaw, Roll;
    FRotator() {}
    FRotator(int InPitch, int InYaw, int InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    FRotator GridSnap(const FRotator& RotGrid);
};
FRotator FRotator::GridSnap(const FRotator& RotGrid) {
    return FRotator(
        (int)FSnap((float)Pitch, (float)RotGrid.Pitch),
        (int)FSnap((float)Yaw, (float)RotGrid.Yaw),
        (int)FSnap((float)Roll, (float)RotGrid.Roll)
    );
}
