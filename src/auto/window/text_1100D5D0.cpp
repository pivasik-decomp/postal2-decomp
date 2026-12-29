__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
struct WControl { int pad; void* hWnd; };
extern "C" int __fastcall func_1100D5D0(WControl* self, int _edx, int a, int b) {
    return GUnicodeOS ? SendMessageW(self->hWnd, 0x406, 1, ((unsigned short)a) | (((unsigned short)b) << 16))
                      : SendMessageA(self->hWnd, 0x406, 1, ((unsigned short)a) | (((unsigned short)b) << 16));
}