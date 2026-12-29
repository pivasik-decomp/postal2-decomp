__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct E24 { char b[24]; };
struct FArray { void* Data; int ArrayNum; };
extern "C" E24* __fastcall func_10219710(FArray* self, int _edx, int c) {
    if (c >= self->ArrayNum) appFailAssert(s_expr, s_file, 0x1a5);
    return (E24*)self->Data + (self->ArrayNum - c - 1);
}
