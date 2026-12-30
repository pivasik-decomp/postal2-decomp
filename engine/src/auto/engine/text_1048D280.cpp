struct FItem_1048D280 { unsigned char b[20]; };
struct FObj_1048D280 {
    FItem_1048D280* Data;
    FItem_1048D280* __thiscall func_1048D280(int Idx) const;
};
FItem_1048D280* FObj_1048D280::func_1048D280(int Idx) const {
    return &Data[Idx];
}
