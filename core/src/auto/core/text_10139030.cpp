struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray1 : public TArrayBase {
    int __thiscall AddItem(const unsigned char& Item);
};
int __thiscall TArray1::AddItem(const unsigned char& Item) {
    int Index = ArrayNum;
    ArrayNum = Index + 1;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
        Realloc(1);
    }
    ((unsigned char*)Data)[Index] = Item;
    return Index;
}
