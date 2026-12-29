__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct S { char pad[0x148]; int a; int b; int pad2[2]; int c; int d; };
extern "C" int __fastcall func_10299AA0(S* self, int _edx, int x) {
    if (self->a != x && x != self->b) appFailAssert(s_expr, s_file, 0x10b);
    return (self->a == x) ? self->c : self->d;
}
