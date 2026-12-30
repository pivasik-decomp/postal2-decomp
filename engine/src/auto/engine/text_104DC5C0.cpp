struct FItem28 { unsigned char b[28]; };
struct FObj104DC5C0 {
    FItem28* Data;
    FItem28* __thiscall func_104DC5C0(int Idx) const;
};
FItem28* FObj104DC5C0::func_104DC5C0(int Idx) const {
    return &Data[Idx];
}
