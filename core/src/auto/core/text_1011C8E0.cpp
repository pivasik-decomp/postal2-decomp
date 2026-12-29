struct Elem12 {
    int A, B, C;
};
struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
inline void* operator new(unsigned int Size, Elem12* Ptr) { return Ptr; }
struct TArray12 : public TArrayBase {
    void Empty(int Slack) { ArrayNum = 0; ArrayMax = Slack; Realloc(12); }
    int Add(int Count) {
        int i = ArrayNum;
        ArrayNum += Count;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
            Realloc(12);
        }
        return i;
    }
    TArray12& __thiscall operator=(const TArray12& Other);
};
TArray12& __thiscall TArray12::operator=(const TArray12& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int j = Add(1);
            new(&((Elem12*)Data)[j]) Elem12(((const Elem12*)Other.Data)[i]);
        }
    }
    return *this;
}
