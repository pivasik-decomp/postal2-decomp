struct FItem_1048D2A0 { unsigned char b[32]; };
struct FObj_1048D2A0 {
    FItem_1048D2A0* Data;
    FItem_1048D2A0* __thiscall func_1048D2A0(int Idx) const;
};
FItem_1048D2A0* FObj_1048D2A0::func_1048D2A0(int Idx) const {
    return &Data[Idx];
}
