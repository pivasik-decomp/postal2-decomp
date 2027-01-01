// --- repacked from src/auto/core/w252_func_1012C5B0.cpp (0x1012C5B0) ---
struct TArrayW {
    unsigned short *Data;
    int ArrayNum;
    int ArrayMax;
    int FindItem(const unsigned short &Item, int &Index) const;
};
int TArrayW::FindItem(const unsigned short &Item, int &Index) const {
    for (Index = 0; Index < ArrayNum; Index++)
        if (Data[Index] == Item)
            return 1;
    return 0;
}
