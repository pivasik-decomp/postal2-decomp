__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
struct WControl { char pad[4]; void* hWnd; };
extern "C" int __fastcall func_110061B0(WControl* self) {
    return GUnicodeOS ? SendMessageW(self->hWnd, 0x1101, 0x0, 0xffff0000) : SendMessageA(self->hWnd, 0x1101, 0x0, 0xffff0000);
}
