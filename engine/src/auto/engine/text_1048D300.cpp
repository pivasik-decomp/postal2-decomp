struct FItem_1048D300 { unsigned char b[12]; };
struct FObj_1048D300 {
    FItem_1048D300* Data;
    FItem_1048D300* __thiscall func_1048D300(int Idx) const;
};
FItem_1048D300* FObj_1048D300::func_1048D300(int Idx) const {
    return &Data[Idx];
}
