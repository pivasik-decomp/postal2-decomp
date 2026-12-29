struct Elem44 {
    char Pad[0x44];
    Elem44(const Elem44& Other);
};
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
inline void* operator new(unsigned int Size, Elem44* Ptr) { return Ptr; }
struct TArray44 : public TArrayBase {
    void __thiscall Empty(int Slack);
    int Add(int Count) {
        int i = ArrayNum;
        ArrayNum += Count;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
            Realloc(0x44);
        }
        return i;
    }
    TArray44& __thiscall operator=(const TArray44& Other);
};
TArray44& __thiscall TArray44::operator=(const TArray44& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int j = Add(1);
            new(&((Elem44*)Data)[j]) Elem44(((const Elem44*)Other.Data)[i]);
        }
    }
    return *this;
}
