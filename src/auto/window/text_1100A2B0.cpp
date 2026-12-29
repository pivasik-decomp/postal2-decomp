__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
extern "C" __declspec(dllimport) void* __stdcall GetParent(void* hWnd);
struct WControl { int pad; void* hWnd; int pad2; unsigned short id; };
extern "C" int __fastcall func_1100A2B0(WControl* self) {
    return GUnicodeOS ? SendMessageW(GetParent(self->hWnd), 0x111, 0x801b, (int)self->id)
                      : SendMessageA(GetParent(self->hWnd), 0x111, 0x801b, (int)self->id);
}