#include "common.h"
extern "C" void* hInst_110382F0;
extern "C" __declspec(dllimport) void* __stdcall LoadCursorW(void* hInstance, const wchar_t* lpCursorName);
extern "C" __declspec(dllimport) void* __stdcall LoadCursorA(void* hInstance, const char* lpCursorName);
extern "C" __declspec(dllimport) void* __stdcall SetCursor(void* hCursor);
__declspec(dllimport) extern int GUnicodeOS;
struct WS_110382F0 { char pad[0x3c]; int Vertical; };
extern "C" int __fastcall func_110382F0(WS_110382F0* self) {
    if (GUnicodeOS) {
        SetCursor(LoadCursorW(hInst_110382F0, (const wchar_t*)(size_t)(self->Vertical ? 1103 : 1102)));
    } else {
        SetCursor(LoadCursorA(hInst_110382F0, (const char*)(size_t)(self->Vertical ? 1103 : 1102)));
    }
    return 1;
}
