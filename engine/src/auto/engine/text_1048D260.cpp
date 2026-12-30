struct FItem_1048D260 { unsigned char b[20]; };
struct FObj_1048D260 {
    FItem_1048D260* Data;
    FItem_1048D260* __thiscall func_1048D260(int Idx) const;
};
FItem_1048D260* FObj_1048D260::func_1048D260(int Idx) const {
    return &Data[Idx];
}
