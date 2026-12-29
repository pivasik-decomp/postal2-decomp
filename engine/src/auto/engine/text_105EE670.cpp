/* Batch 215 - 100.0% zero-alias match */
struct SecHdr {
    char Name[8];
    unsigned int VirtualSize;
    unsigned int VirtualAddress;
    char pad[0x18];
};
struct NtHdr {
    unsigned int Sig;
    unsigned short Machine;
    unsigned short NumberOfSections;
    char pad[0xC];
    unsigned short SizeOfOptionalHeader;
    unsigned short Characteristics;
};
struct DosHdr {
    char pad[0x3C];
    int e_lfanew;
};
extern "C" SecHdr* __cdecl func_105EE670(unsigned char* Base, unsigned int Rva) {
    NtHdr* nt = (NtHdr*)(Base + ((DosHdr*)Base)->e_lfanew);
    SecHdr* sec = (SecHdr*)((unsigned char*)nt + 0x18 + nt->SizeOfOptionalHeader);
    for (unsigned int i = 0; i < nt->NumberOfSections; i++, sec++) {
        if (Rva >= sec->VirtualAddress && Rva < sec->VirtualAddress + sec->VirtualSize)
            return sec;
    }
    return 0;
}
