struct FItem_1048D220 { unsigned char b[4]; };
struct FObj_1048D220 {
    FItem_1048D220* Data;
    FItem_1048D220* __thiscall func_1048D220(int Idx) const;
};
FItem_1048D220* FObj_1048D220::func_1048D220(int Idx) const {
    return &Data[Idx];
}
