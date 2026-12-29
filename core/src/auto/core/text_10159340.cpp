struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArray4 : public TArrayBase {
    int __thiscall Add(int n);
};
int __thiscall TArray4::Add(int n) {
    int Index = ArrayNum;
    ArrayNum += n;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
        Realloc(4);
    }
    return Index;
}
