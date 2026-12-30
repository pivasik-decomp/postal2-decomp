/* 1 function from 0x105B26E0 */
#include "common.h"
extern "C" __declspec(dllimport) void __cdecl _lock_file(void* file);
struct Buf_105B26E0 {
    u8 pad[0x50];
    void* File;
    void __thiscall func_105B26E0();
};
void __thiscall Buf_105B26E0::func_105B26E0() {
    if (File)
        _lock_file(File);
}
