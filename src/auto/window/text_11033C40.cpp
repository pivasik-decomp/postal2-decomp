__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
    __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam);
}
static inline int sm(void* hWnd, unsigned int Msg, unsigned int wParam, int lParam) {
    return GUnicodeOS ? SendMessageW(hWnd, Msg, wParam, lParam) : SendMessageA(hWnd, Msg, wParam, lParam);
}
struct POINT { long x; long y; };
extern "C" {
    __declspec(dllimport) int __stdcall GetCursorPos(POINT* lpPoint);
    __declspec(dllimport) void* __stdcall WindowFromPoint(POINT Point);
}
extern "C" int __cdecl func_11033C40() {
    POINT pt;
    GetCursorPos(&pt);
    return sm(WindowFromPoint(pt), 0x8034, 0, 0);
}