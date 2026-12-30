// --- repacked from src/auto/engine/text_105DACE0.cpp (0x105DACE0) ---
struct FVec3 { float X, Y, Z; };
struct Packed105DACE0 {
    int X : 11;
    int Y : 11;
    int Z : 10;
    FVec3 func_105DACE0() const;
};
FVec3 Packed105DACE0::func_105DACE0() const {
    FVec3 R;
    R.X = (float)X;
    R.Y = (float)Y;
    R.Z = (float)Z;
    return R;
}
