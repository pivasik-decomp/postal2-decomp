
__declspec(dllimport) int GUnicodeOS;
struct POINT { int x, y; };
extern "C" {
    extern void* D_11075C3C;
    __declspec(dllimport) int __stdcall GetCursorPos(POINT*);
    __declspec(dllimport) void* __stdcall WindowFromPoint(POINT);
    __declspec(dllimport) int __stdcall SendMessageW(void*, unsigned int, unsigned int, int);
    __declspec(dllimport) int __stdcall SendMessageA(void*, unsigned int, unsigned int, int);
    __declspec(dllimport) void* __stdcall LoadCursorW(void*, const wchar_t*);
    __declspec(dllimport) void* __stdcall LoadCursorA(void*, const char*);
    __declspec(dllimport) void* __stdcall SetCursor(void*);
}
extern "C" void __stdcall func_110379B0(int, int, int) {
    POINT pt;
    GetCursorPos(&pt);
    void* h = WindowFromPoint(pt);
    int r = GUnicodeOS ? SendMessageW(h, 0x8034, 0, 0) : SendMessageA(h, 0x8034, 0, 0);
    if (r)
        SetCursor(GUnicodeOS ? LoadCursorW(D_11075C3C, (const wchar_t*)0x5A6) : LoadCursorA(D_11075C3C, (const char*)0x5A6));
    else
        SetCursor(GUnicodeOS ? LoadCursorW(D_11075C3C, (const wchar_t*)0x5A5) : LoadCursorA(D_11075C3C, (const char*)0x5A5));
}
