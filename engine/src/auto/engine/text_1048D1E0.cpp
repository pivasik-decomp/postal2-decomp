struct FItem_1048D1E0 { unsigned char b[4]; };
struct FObj_1048D1E0 {
    FItem_1048D1E0* Data;
    FItem_1048D1E0* __thiscall func_1048D1E0(int Idx) const;
};
FItem_1048D1E0* FObj_1048D1E0::func_1048D1E0(int Idx) const {
    return &Data[Idx];
}
