struct Entry28 { char Pad[0x10]; int Val; char Pad2[8]; };
struct Table { Entry28* Data; };
struct Iter {
    int Pad;
    Table* Tbl;
    int Index;
    int* GetValPtr();
};
int* Iter::GetValPtr() {
    return &Tbl->Data[Index].Val;
}
