/* 1 function from 0x105AE470 to 0x105AE4A2 */
#include "common.h"

__declspec(dllimport) unsigned long __cdecl appMemCrc(const void* Data, s32 Length, unsigned long CRC);

struct StreamWriter {
    virtual void v0();
    virtual void Serialize(void* Data, s32 Length);
};

struct CrcArchive {
    u8 pad[0x3C];
    StreamWriter* Ar;
    unsigned long Crc;
    s32 Total;

    void __thiscall func_105AE470(void* V, s32 Length);
};

void __thiscall CrcArchive::func_105AE470(void* V, s32 Length) {
    Crc = appMemCrc(V, Length, Crc);
    Ar->Serialize(V, Length);
    Total += Length;
}
