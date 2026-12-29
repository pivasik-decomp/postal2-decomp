__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct Obj {
    void* p;
    void Init();
};
extern "C" void __fastcall func_11024950(Obj* self, int _edx, void* in_p) {
    if (!in_p) appFailAssert(s_expr, s_file, 0x29);
    self->p = in_p;
    self->Init();
}
