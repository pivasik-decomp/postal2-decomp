__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
class FPoly {
public:
    int data[0x52];
    __declspec(dllimport) void Reverse();
};
struct S {
    FPoly poly;
    int a;
    int b;
};
extern "C" void __fastcall func_10299300(S* self, int _edx, int x, FPoly* out) {
    if (x != self->a && x != self->b) appFailAssert(s_expr, s_file, 0x11b);
    *out = self->poly;
    if (x == self->b) out->Reverse();
}
