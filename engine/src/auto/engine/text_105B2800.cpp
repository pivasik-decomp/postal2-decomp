/* 1 function from 0x105B2800 */
#include "common.h"
extern "C" __declspec(dllimport) void __cdecl _unlock_file(void* file);
struct Buf_105B2800 {
    u8 pad[0x50];
    void* File;
    void __thiscall func_105B2800();
};
void __thiscall Buf_105B2800::func_105B2800() {
    if (File)
        _unlock_file(File);
}
