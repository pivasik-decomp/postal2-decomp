// --- repacked from src/auto/engine/text_105A8380.cpp (0x105A8380) ---
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" {
    extern const char D_10650A64[];
    extern const char D_10640510[];
}
struct Arr105A8380 {
    int* Data;
    int ArrayNum;
    int* func_105A8380(int c);
};
int* Arr105A8380::func_105A8380(int c) {
    if (c >= ArrayNum) {
        appFailAssert(D_10650A64, D_10640510, 0x1a5);
    }
    return &Data[ArrayNum - c - 1];
}
