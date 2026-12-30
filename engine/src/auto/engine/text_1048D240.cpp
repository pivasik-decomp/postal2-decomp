struct FItem_1048D240 { unsigned char b[4]; };
struct FObj_1048D240 {
    FItem_1048D240* Data;
    FItem_1048D240* __thiscall func_1048D240(int Idx) const;
};
FItem_1048D240* FObj_1048D240::func_1048D240(int Idx) const {
    return &Data[Idx];
}
