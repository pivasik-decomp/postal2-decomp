struct FItem_104868F0 { unsigned char b[4]; };
struct FObj_104868F0 {
    FItem_104868F0* Data;
    FItem_104868F0* __thiscall func_104868F0(int Idx) const;
};
FItem_104868F0* FObj_104868F0::func_104868F0(int Idx) const {
    return &Data[Idx];
}
