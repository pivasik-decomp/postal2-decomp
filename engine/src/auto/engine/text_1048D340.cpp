struct FItem_1048D340 { unsigned char b[12]; };
struct FObj_1048D340 {
    FItem_1048D340* Data;
    FItem_1048D340* __thiscall func_1048D340(int Idx) const;
};
FItem_1048D340* FObj_1048D340::func_1048D340(int Idx) const {
    return &Data[Idx];
}
