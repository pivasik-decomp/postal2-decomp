extern "C" {
    extern char D_10640510[];
    extern char D_10650A54[];
}
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
struct S104600B0 {
    unsigned char* Data;
    int ArrayNum;
    int ArrayMax;
    void func_103D7180(int Index, int Count);
    unsigned char func_104600B0();
};
unsigned char S104600B0::func_104600B0() {
    if (ArrayNum <= 0) {
        appFailAssert(D_10650A54, D_10640510, 0x19b);
    }
    unsigned char r = Data[ArrayNum - 1];
    func_103D7180(ArrayNum - 1, 1);
    return r;
}
