struct FItem_104868D0 { unsigned char b[4]; };
struct FObj_104868D0 {
    FItem_104868D0* Data;
    FItem_104868D0* __thiscall func_104868D0(int Idx) const;
};
FItem_104868D0* FObj_104868D0::func_104868D0(int Idx) const {
    return &Data[Idx];
}
