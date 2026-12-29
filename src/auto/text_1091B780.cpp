struct IMAGE_DOS_HEADER {
    unsigned short e_magic;
    char pad[0x3A];
    long e_lfanew;
};
struct IMAGE_FILE_HEADER {
    char pad[0x14];
};
struct IMAGE_OPTIONAL_HEADER {
    unsigned short Magic;
};
struct IMAGE_NT_HEADERS {
    unsigned long Signature;
    IMAGE_FILE_HEADER FileHeader;
    IMAGE_OPTIONAL_HEADER OptionalHeader;
};

extern "C" int __cdecl func_1091B780(unsigned char* pImageBase) {
    IMAGE_DOS_HEADER* pDos = (IMAGE_DOS_HEADER*)pImageBase;
    if (pDos->e_magic != 0x5A4D) {
        return 0;
    }
    IMAGE_NT_HEADERS* pNt = (IMAGE_NT_HEADERS*)(pImageBase + pDos->e_lfanew);
    if (pNt->Signature != 0x4550) {
        return 0;
    }
    return pNt->OptionalHeader.Magic == 0x10B;
}
