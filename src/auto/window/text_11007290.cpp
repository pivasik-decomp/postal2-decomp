__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
struct WControl { int pad; void* hWnd; };
extern "C" int __fastcall func_11007290(WControl* self) {
    return (GUnicodeOS ? SendMessageW(self->hWnd, 0xb8, 0, 0) : SendMessageA(self->hWnd, 0xb8, 0, 0)) != 0;
}