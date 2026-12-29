struct Elem1C { char Pad[0x1C]; };
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
inline void* operator new(unsigned int Size, Elem1C* Ptr) { return Ptr; }
struct TArray1C : public TArrayBase {
    void Empty(int Slack) { ArrayNum = 0; ArrayMax = Slack; Realloc(0x1C); }
    int Add(int Count) {
        int i = ArrayNum;
        ArrayNum += Count;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
            Realloc(0x1C);
        }
        return i;
    }
    TArray1C& __thiscall operator=(const TArray1C& Other);
};
TArray1C& __thiscall TArray1C::operator=(const TArray1C& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int j = Add(1);
            new(&((Elem1C*)Data)[j]) Elem1C(((const Elem1C*)Other.Data)[i]);
        }
    }
    return *this;
}
