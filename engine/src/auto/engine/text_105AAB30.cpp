// --- repacked from src/auto/engine/text_105AB290.cpp (0x105AB290) ---
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern "C" {
    extern const char D_10650A54[];
    extern const char D_10640510[];
}
struct Arr105AB290 {
    int* Data;
    int ArrayNum;
    void sub_105ADD80(int Index, int Count);
    int func_105AB290();
};
int Arr105AB290::func_105AB290() {
    if (ArrayNum <= 0) {
        appFailAssert(D_10650A54, D_10640510, 0x19b);
    }
    int Val = Data[ArrayNum - 1];
    sub_105ADD80(ArrayNum - 1, 1);
    return Val;
}
