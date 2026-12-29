#include "common.h"
extern "C" __declspec(dllimport) void* __stdcall LoadCursorW(void* hInstance, const wchar_t* lpCursorName);
extern "C" __declspec(dllimport) void* __stdcall LoadCursorA(void* hInstance, const char* lpCursorName);
extern "C" __declspec(dllimport) void* __stdcall SetCursor(void* hCursor);
__declspec(dllimport) extern int GUnicodeOS;
extern "C" int __cdecl func_110383B0() {
    SetCursor(GUnicodeOS ? LoadCursorW(0, (const wchar_t*)0x7F00)
                         : LoadCursorA(0, (const char*)0x7F00));
    return 1;
}
