__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" {
    extern const char s_expr[];
    extern const char s_file[];
    __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
}
struct W { char pad[4]; void* hWnd; char pad2[84-8]; int val; };
extern "C" void __fastcall func_1103B570(W* self, int _edx, int v) {
    if (v <= 0) appFailAssert(s_expr, s_file, 0x4e8);
    self->val = v;
    InvalidateRect(self->hWnd, 0, 0);
}
