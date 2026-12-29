__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" { extern const char s_expr[]; extern const char s_file[]; }

struct FArray { void* Data; int ArrayNum; };
extern "C" int* __fastcall func_1100E780(FArray* self, int _edx, int c) {
    if (c >= self->ArrayNum) appFailAssert(s_expr, s_file, 0x1a5);
    return (int*)self->Data + (self->ArrayNum - c - 1);
}
