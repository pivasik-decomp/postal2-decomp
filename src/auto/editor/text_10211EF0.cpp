__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
extern "C" int __stdcall func_10211EF0(int a0, int a1, int a2, int a3, int a4, int a5) {
    appFailAssert(s_expr, s_file, 0x151);
    return 0;
}
