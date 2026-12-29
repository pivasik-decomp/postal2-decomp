extern "C" {
    extern const char D_102B98E0[];
    extern const char D_102BAEF4[];
    extern const char D_102BAF00[];
    extern const char D_102BAF14[];
}
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct __declspec(dllimport) FNmCF90 {
    int Index;
    int operator==(const FNmCF90& o) const;
};
struct __declspec(dllimport) FArrCF90 {
    FNmCF90* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};
struct TArrCF90 : FArrCF90 {
    int RemoveItem(const FNmCF90& Item);
};
int TArrCF90::RemoveItem(const FNmCF90& Item) {
    int OriginalNum = ArrayNum;
    for (int i = 0; i < ArrayNum; ++i) {
        if (Data[i] == Item) {
            if (i < 0) appFailAssert(D_102BAEF4, D_102B98E0, 528);
            if (i > ArrayNum) appFailAssert(D_102BAF00, D_102B98E0, 529);
            if (i + 1 > ArrayNum) appFailAssert(D_102BAF14, D_102B98E0, 530);
            FArrCF90::Remove(i--, 1, 4);
        }
    }
    return OriginalNum - ArrayNum;
}
