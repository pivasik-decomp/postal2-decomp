/* 1 function from 0x105EE670 to 0x105EE6B3 */
#include "common.h"

struct ImgDosHdr {
    u8 pad0[0x3C];
    u32 e_lfanew;
};

struct ImgFileHdr {
    u16 Machine;
    u16 NumberOfSections;
    u32 pad4[3];
    u16 SizeOfOptionalHeader;
    u16 Characteristics;
};

struct ImgNtHdrs {
    u32 Signature;
    ImgFileHdr FileHeader;
};

struct ImgSecHdr {
    u8 Name[8];
    u32 VirtualSize;
    u32 VirtualAddress;
    u8 pad10[0x28 - 0x10];
};

extern "C" ImgSecHdr* __cdecl func_105EE670(ImgDosHdr* base, u32 rva) {
    ImgNtHdrs* nt = (ImgNtHdrs*)((u8*)base + base->e_lfanew);
    ImgSecHdr* sec = (ImgSecHdr*)((u8*)&nt->FileHeader + sizeof(ImgFileHdr) + nt->FileHeader.SizeOfOptionalHeader);
    for (u32 i = 0; i < nt->FileHeader.NumberOfSections; i++) {
        if (rva >= sec->VirtualAddress && rva < sec->VirtualAddress + sec->VirtualSize)
            return sec;
        sec++;
    }
    return 0;
}
