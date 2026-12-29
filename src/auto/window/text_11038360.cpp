#include "common.h"
extern "C" void* hInst_11038360;
extern "C" __declspec(dllimport) void* __stdcall LoadCursorW(void* hInstance, const wchar_t* lpCursorName);
extern "C" __declspec(dllimport) void* __stdcall LoadCursorA(void* hInstance, const char* lpCursorName);
extern "C" __declspec(dllimport) void* __stdcall SetCursor(void* hCursor);
__declspec(dllimport) extern int GUnicodeOS;
extern "C" int __cdecl func_11038360() {
    SetCursor(GUnicodeOS ? LoadCursorW(hInst_11038360, (const wchar_t*)0x5A4)
                         : LoadCursorA(hInst_11038360, (const char*)0x5A4));
    return 1;
}
