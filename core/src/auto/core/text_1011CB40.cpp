struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
inline void* operator new(unsigned int Size, int* Ptr) { return Ptr; }
struct TArray4 : public TArrayBase {
    void Empty(int Slack) { ArrayNum = 0; ArrayMax = Slack; Realloc(4); }
    TArray4& __thiscall operator=(const TArray4& Other);
};
TArray4& __thiscall TArray4::operator=(const TArray4& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int Index = ArrayNum;
            ArrayNum = Index + 1;
            if (ArrayNum > ArrayMax) {
                ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
                Realloc(4);
            }
            new(&((int*)Data)[Index]) int(((const int*)Other.Data)[i]);
        }
    }
    return *this;
}
