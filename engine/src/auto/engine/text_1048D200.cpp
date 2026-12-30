struct FItem_1048D200 { unsigned char b[4]; };
struct FObj_1048D200 {
    FItem_1048D200* Data;
    FItem_1048D200* __thiscall func_1048D200(int Idx) const;
};
FItem_1048D200* FObj_1048D200::func_1048D200(int Idx) const {
    return &Data[Idx];
}
