struct FItem_104E56F0 { unsigned char b[44]; };
struct FObj_104E56F0 {
    FItem_104E56F0* Data;
    FItem_104E56F0* __thiscall func_104E56F0(int Idx) const;
};
FItem_104E56F0* FObj_104E56F0::func_104E56F0(int Idx) const {
    return &Data[Idx];
}
