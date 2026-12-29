__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct S { char pad[0x148]; int a; int b; };
extern "C" int __fastcall func_102992A0(S* self, int _edx, int x) {
    if (x != self->a && x != self->b) appFailAssert(s_expr, s_file, 0xfa);
    return (self->a == x) ? self->b : self->a;
}
