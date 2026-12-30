struct FItem_1048D320 { unsigned char b[12]; };
struct FObj_1048D320 {
    FItem_1048D320* Data;
    FItem_1048D320* __thiscall func_1048D320(int Idx) const;
};
FItem_1048D320* FObj_1048D320::func_1048D320(int Idx) const {
    return &Data[Idx];
}
