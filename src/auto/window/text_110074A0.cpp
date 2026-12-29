__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
struct WControl { int pad; void* hWnd; };
extern "C" int __fastcall func_110074A0(WControl* self, int _edx, unsigned int w, int l) {
    return GUnicodeOS ? SendMessageW(self->hWnd, 0x191, w, l)
                      : SendMessageA(self->hWnd, 0x191, w, l);
}