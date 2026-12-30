struct FItem_104FDA00 { unsigned char b[8]; };
struct FObj_104FDA00 {
    FItem_104FDA00* Data;
    FItem_104FDA00* __thiscall func_104FDA00(int Idx) const;
};
FItem_104FDA00* FObj_104FDA00::func_104FDA00(int Idx) const {
    return &Data[Idx];
}
