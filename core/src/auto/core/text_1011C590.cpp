struct Elem8 { int A, B; };
struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
inline void* operator new(unsigned int Size, Elem8* Ptr) { return Ptr; }
struct TArray8 : public TArrayBase {
    void Empty(int Slack) { ArrayNum = 0; ArrayMax = Slack; Realloc(8); }
    TArray8& __thiscall operator=(const TArray8& Other);
};
TArray8& __thiscall TArray8::operator=(const TArray8& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int Index = ArrayNum;
            ArrayNum = Index + 1;
            if (ArrayNum > ArrayMax) {
                ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
                Realloc(8);
            }
            new(&((Elem8*)Data)[Index]) Elem8(((const Elem8*)Other.Data)[i]);
        }
    }
    return *this;
}
