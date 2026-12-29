__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" {
    extern const char s_expr[];
    extern const char s_file[];
    extern const float f_scale;
    __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
}
struct W { char pad[4]; void* hWnd; char pad2[0x48-8]; float pct; int pad3; int total; };
extern "C" void __fastcall func_1103B500(W* self, int _edx, int cur) {
    if (self->total == 0) appFailAssert(s_expr, s_file, 0x5b7);
    self->pct = ((float)cur / (float)self->total) * f_scale;
    InvalidateRect(self->hWnd, 0, 0);
}
