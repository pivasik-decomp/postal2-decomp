struct Elem16 { int A, B, C, D; };
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray16 : public TArrayBase {
    int __thiscall AddItem(const Elem16& Item);
};
int __thiscall TArray16::AddItem(const Elem16& Item) {
    int Index = ArrayNum;
    ArrayNum = Index + 1;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
        Realloc(0x10);
    }
    ((Elem16*)Data)[Index] = Item;
    return Index;
}
