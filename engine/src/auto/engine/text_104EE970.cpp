struct FItem_104EE970 { unsigned char b[40]; };
struct FObj_104EE970 {
    FItem_104EE970* Data;
    FItem_104EE970* __thiscall func_104EE970(int Idx) const;
};
FItem_104EE970* FObj_104EE970::func_104EE970(int Idx) const {
    return &Data[Idx];
}
