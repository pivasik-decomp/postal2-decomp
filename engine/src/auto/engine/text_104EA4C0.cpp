struct FVec12 { float x, y, z; };
struct FObj104EA4C0 {
    int __thiscall func_104E9CD0(FObj104EA4C0* Other, int a, FVec12 v);
    int __thiscall func_104EA4C0(FObj104EA4C0* Other, int a, FVec12 v);
};
int FObj104EA4C0::func_104EA4C0(FObj104EA4C0* Other, int a, FVec12 v) {
    if (this == Other)
        return 1;
    return func_104E9CD0(Other, a, v);
}
