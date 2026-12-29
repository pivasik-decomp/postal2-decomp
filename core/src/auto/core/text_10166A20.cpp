struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray4 : public TArrayBase {
    int __thiscall AddItem(const int& Item);
};
int __thiscall TArray4::AddItem(const int& Item) {
    int Index = ArrayNum;
    ArrayNum = Index + 1;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
        Realloc(4);
    }
    ((int*)Data)[Index] = Item;
    return Index;
}
