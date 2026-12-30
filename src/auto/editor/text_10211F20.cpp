
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern const char g_expr[];
extern const char g_file[];
extern "C" void __stdcall assert_fn(int, int, int, int) {
    appFailAssert(g_expr, g_file, 0x128);
}
