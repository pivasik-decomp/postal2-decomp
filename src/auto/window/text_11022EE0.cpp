
struct HWND__;
typedef HWND__* HWND;
__declspec(dllimport) extern int GUnicodeOS;
extern "C" {
    __declspec(dllimport) short __stdcall GetKeyState(int);
    __declspec(dllimport) int __stdcall PostMessageW(HWND, unsigned int, unsigned int, long);
    __declspec(dllimport) int __stdcall PostMessageA(HWND, unsigned int, unsigned int, long);
}
struct WCtrl {
    int Pad[3];
    HWND hWnd;
};
extern "C" void __fastcall func_11022EE0(WCtrl* self, int, unsigned int Flags, unsigned int Key) {
    if (Key == 9) {
        HWND h = self->hWnd;
        if (GUnicodeOS)
            PostMessageW(h, 0x100, (GetKeyState(0x10) & 0x8000) ? 0x26 : 0x28, 0);
        else
            PostMessageA(h, 0x100, (GetKeyState(0x10) & 0x8000) ? 0x26 : 0x28, 0);
    }
}
