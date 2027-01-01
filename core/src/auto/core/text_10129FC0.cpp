// --- repacked from src/auto/core/w252_func_1012A0C0.cpp (0x1012A0C0) ---
struct TArrayW {
    unsigned short *Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    int AddItem(const unsigned short &Item);
};
int TArrayW::AddItem(const unsigned short &Item) {
    int Index = ArrayNum;
    if (++ArrayNum > ArrayMax) {
        ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
        Realloc(sizeof(unsigned short));
    }
    Data[Index] = Item;
    return Index;
}
