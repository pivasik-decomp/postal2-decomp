typedef float FLOAT;
typedef int INT;
extern INT appFloor(FLOAT Value);
template <class T> inline T Min(const T A, const T B) { return A <= B ? A : B; }
template <class T> inline T Max(const T A, const T B) { return A >= B ? A : B; }
struct FRange {
    FLOAT MinVal, MaxVal;
    FRange() {}
    FRange(FLOAT InA, FLOAT InB) : MinVal(Min(InA, InB)), MaxVal(Max(InA, InB)) {}
    static FLOAT Snap(FLOAT Loc, FLOAT Grid) {
        return Grid == 0.f ? Loc : (FLOAT)appFloor((Loc + 0.5 * Grid) / Grid) * Grid;
    }
    FRange GridSnap(const FRange& Grid) const;
};
FRange FRange::GridSnap(const FRange& Grid) const {
    return FRange(Snap(MinVal, Grid.MinVal), Snap(MaxVal, Grid.MaxVal));
}
