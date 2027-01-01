// --- repacked from Wave 203 (0x1012D9E0) ---
extern "C" int __cdecl func_10139E20(float);

static inline float GridSnap(float Location, float Grid)
{
    if (Grid == 0.f)
        return Location;
    return func_10139E20((float)((Location + 0.5 * Grid) / Grid)) * Grid;
}

struct FRange
{
    float Min, Max;
    FRange() {}
    FRange(float A, float B)
    {
        Min = (A <= B) ? A : B;
        Max = (A >= B) ? A : B;
    }
    FRange GridSnap(const FRange& Grid) const
    {
        return FRange(::GridSnap(Min, Grid.Min), ::GridSnap(Max, Grid.Max));
    }
};

struct FRangeVector
{
    FRange X, Y, Z;
    FRangeVector() {}
    FRangeVector(const FRange& InX, const FRange& InY, const FRange& InZ) : X(InX), Y(InY), Z(InZ) {}
    FRangeVector __thiscall func_1012D9E0(const FRangeVector& Grid) const;
};

FRangeVector FRangeVector::func_1012D9E0(const FRangeVector& Grid) const
{
    return FRangeVector(X.GridSnap(Grid.X), Y.GridSnap(Grid.Y), Z.GridSnap(Grid.Z));
}
