
struct IMAGE_SECTION_HEADER {
    char Name[8];
    unsigned int VirtualSize;
    unsigned int VirtualAddress;
    char pad[0x28 - 0x10];
};
struct IMAGE_NT_HEADERS {
    char pad0[6];
    unsigned short NumberOfSections;
    char pad1[0x14 - 0x8];
    unsigned short SizeOfOptionalHeader;
    char pad2[0x18 - 0x16];
};
struct IMAGE_DOS_HEADER {
    char pad[0x3C];
    int e_lfanew;
};
extern "C" IMAGE_SECTION_HEADER* __cdecl func_102A2B20(unsigned char* base, unsigned int rva) {
    IMAGE_DOS_HEADER* dos = (IMAGE_DOS_HEADER*)base;
    IMAGE_NT_HEADERS* nt = (IMAGE_NT_HEADERS*)(base + dos->e_lfanew);
    IMAGE_SECTION_HEADER* sec = (IMAGE_SECTION_HEADER*)((unsigned char*)nt + nt->SizeOfOptionalHeader + 0x18);
    for (unsigned int i = 0; i < nt->NumberOfSections; i++, sec++) {
        if (rva >= sec->VirtualAddress && rva < sec->VirtualAddress + sec->VirtualSize)
            return sec;
    }
    return 0;
}
