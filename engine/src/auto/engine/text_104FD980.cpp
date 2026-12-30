struct FVec12 { float x, y, z; };
struct FObj104FD980 {
    unsigned char pad0[0x1D4];
    FVec12 V;
    FObj104FD980& __thiscall func_104FD8F0(const FObj104FD980& Other);
    FObj104FD980& __thiscall func_104FD980(const FObj104FD980& Other);
};
FObj104FD980& FObj104FD980::func_104FD980(const FObj104FD980& Other) {
    func_104FD8F0(Other);
    V = Other.V;
    return *this;
}
