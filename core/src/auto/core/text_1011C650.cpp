struct Elem24 { char Pad[0x24]; };
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
inline void* operator new(unsigned int Size, Elem24* Ptr) { return Ptr; }
struct TArray24 : public TArrayBase {
    void Empty(int Slack) { ArrayNum = 0; ArrayMax = Slack; Realloc(0x24); }
    int Add(int Count) {
        int i = ArrayNum;
        ArrayNum += Count;
        if (ArrayNum > ArrayMax) {
            ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
            Realloc(0x24);
        }
        return i;
    }
    TArray24& __thiscall operator=(const TArray24& Other);
};
TArray24& __thiscall TArray24::operator=(const TArray24& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int j = Add(1);
            new(&((Elem24*)Data)[j]) Elem24(((const Elem24*)Other.Data)[i]);
        }
    }
    return *this;
}
