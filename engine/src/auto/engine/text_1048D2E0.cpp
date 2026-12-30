struct FItem_1048D2E0 { unsigned char b[12]; };
struct FObj_1048D2E0 {
    FItem_1048D2E0* Data;
    FItem_1048D2E0* __thiscall func_1048D2E0(int Idx) const;
};
FItem_1048D2E0* FObj_1048D2E0::func_1048D2E0(int Idx) const {
    return &Data[Idx];
}
