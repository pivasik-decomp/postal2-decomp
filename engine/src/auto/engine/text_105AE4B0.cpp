/* 1 function from 0x105AE4B0 to 0x105AE4F4 */
#include "common.h"

extern "C" void* __cdecl func_10469380(void* dst, const void* src, s32 len);

class __declspec(dllimport) FArray {
public:
    u8* Data;
    s32 ArrayNum;
    s32 ArrayMax;
    s32 Add(s32 Count, s32 ElementSize);
};

struct BufWriter {
    u8 pad[0x3C];
    FArray* Buf;
    s32 Pos;
    void __thiscall func_105AE4B0(const void* src, s32 len);
};

void __thiscall BufWriter::func_105AE4B0(const void* src, s32 len) {
    if (Pos + len > Buf->ArrayNum) {
        Buf->Add(Pos + len - Buf->ArrayNum, 1);
    }
    func_10469380(Buf->Data + Pos, src, len);
    Pos += len;
}
