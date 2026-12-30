struct Entry28 { int Pad; int Val; char Pad2[0x14]; };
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
