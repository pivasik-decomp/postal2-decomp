// --- repacked from src/auto/core/w254_func_1013D5B0.cpp (0x1013D5B0) ---
typedef wchar_t TCHAR;
typedef unsigned int DWORD;
extern "C" const TCHAR D_1019FF84[];
extern "C" DWORD __cdecl func_10165E20(const TCHAR* Data);
struct FString {
    TCHAR* Data;
    int ArrayNum;
    int ArrayMax;
    const TCHAR* operator*() const { return ArrayNum ? Data : D_1019FF84; }
};
struct FSub {
    unsigned char pad00[0x34];
    FString Str;
};
struct FInner {
    unsigned char pad00[0x34];
    FSub* Sub;
};
struct FEntry {
    FInner* f0;
    int f4;
    DWORD f8;
    FEntry(FInner* a1, int a2);
};
FEntry::FEntry(FInner* a1, int a2) : f0(a1), f4(a2) {
    if (a1 && a1->Sub)
        f8 = func_10165E20(*a1->Sub->Str);
    else
        f8 = 0;
}
