__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }
struct E36 { char b[36]; };
struct FArray { void* Data; int ArrayNum; };
extern "C" E36* __fastcall func_10267690(FArray* self, int _edx, int c) {
    if (c >= self->ArrayNum) appFailAssert(s_expr, s_file, 0x1a5);
    return (E36*)self->Data + (self->ArrayNum - c - 1);
}
