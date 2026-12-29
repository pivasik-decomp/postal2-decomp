__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" {
    extern const char s_expr[];
    extern const char s_file[];
}
extern "C" void __stdcall func_10213330(int a0, int a1, int a2, int a3) {
    appFailAssert(s_expr, s_file, 0x129);
}
