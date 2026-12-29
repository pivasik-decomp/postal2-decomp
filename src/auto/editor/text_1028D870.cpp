__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct Obj {
    int pad[4];
    int arr[16];
};
extern "C" void __fastcall func_1028D870(Obj* self, int _edx, int idx, int val) {
    if (self->arr[idx] != 0xffff) appFailAssert(s_expr, s_file, 0x2e8);
    self->arr[idx] = val;
}
