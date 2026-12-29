__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const void*, int);
extern "C" {
    extern const char D_11054FD0[];
    extern const char D_11055748[];
    extern const float D_11056320;
}
struct S {
    int pad; void* hWnd; char pad2[0x40]; float f48; float f4c; int pad3; int Max;
};
extern "C" void __fastcall func_1103B480(S* self, int, int a, float b) {
    if (!self->Max)
        appFailAssert(D_11055748, D_11054FD0, 0x4de);
    self->f48 = ((float)a / (float)self->Max) * D_11056320;
    self->f4c = b;
    InvalidateRect(self->hWnd, 0, 0);
}
