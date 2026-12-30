typedef unsigned short WORD;
typedef unsigned long DWORD;
struct DOS_HDR { WORD e_magic; char pad[0x3c - 2]; DWORD e_lfanew; };
struct NT_HDR { DWORD Signature; char pad[0x18 - 4]; WORD Magic; };
extern "C" int __cdecl func_105EE780(void* pImageBase) {
    DOS_HDR* pDOS = (DOS_HDR*)pImageBase;
    if (pDOS->e_magic != 0x5A4D) return 0;
    NT_HDR* pNT = (NT_HDR*)((char*)pImageBase + pDOS->e_lfanew);
    if (pNT->Signature != 0x4550) return 0;
    return pNT->Magic == 0x10B;
}
