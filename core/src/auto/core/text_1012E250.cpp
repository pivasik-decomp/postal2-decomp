extern "C" void __cdecl func_1013A230(void* Dst, const void* Src, int Size);
struct TArrayBase {
    void* Data; int ArrayNum; int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct TArrayW : public TArrayBase {
    void __thiscall Insert(int Index, int Count);
};
void __thiscall TArrayW::Insert(int Index, int Count) {
    int OldNum = ArrayNum;
    ArrayNum = OldNum + Count;
    if (ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + (3 * ArrayNum) / 8 + 32;
        Realloc(2);
    }
    unsigned short* D = (unsigned short*)Data;
    func_1013A230(&D[Index + Count], &D[Index], (OldNum - Index) * 2);
}
