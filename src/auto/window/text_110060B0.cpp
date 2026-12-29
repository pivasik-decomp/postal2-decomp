__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
struct WControl { char pad[4]; void* hWnd; };
extern "C" int __fastcall func_110060B0(WControl* self) {
    return GUnicodeOS ? SendMessageW(self->hWnd, 0x1009, 0x0, 0x0) : SendMessageA(self->hWnd, 0x1009, 0x0, 0x0);
}
