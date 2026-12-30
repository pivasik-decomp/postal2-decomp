struct FItem_1048D2C0 { unsigned char b[32]; };
struct FObj_1048D2C0 {
    FItem_1048D2C0* Data;
    FItem_1048D2C0* __thiscall func_1048D2C0(int Idx) const;
};
FItem_1048D2C0* FObj_1048D2C0::func_1048D2C0(int Idx) const {
    return &Data[Idx];
}
