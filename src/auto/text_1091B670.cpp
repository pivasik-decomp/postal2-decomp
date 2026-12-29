struct IMAGE_DOS_HEADER {
    char pad[0x3C];
    long e_lfanew;
};
struct IMAGE_FILE_HEADER {
    unsigned short Machine;
    unsigned short NumberOfSections;
    unsigned long TimeDateStamp;
    unsigned long PointerToSymbolTable;
    unsigned long NumberOfSymbols;
    unsigned short SizeOfOptionalHeader;
    unsigned short Characteristics;
};
struct IMAGE_NT_HEADERS {
    unsigned long Signature;
    IMAGE_FILE_HEADER FileHeader;
};
struct IMAGE_SECTION_HEADER {
    char Name[8];
    unsigned long VirtualSize;
    unsigned long VirtualAddress;
    char pad[0x18];
};

extern "C" IMAGE_SECTION_HEADER* __cdecl func_1091B670(unsigned char* pImageBase, unsigned long rva) {
    IMAGE_DOS_HEADER* pDos = (IMAGE_DOS_HEADER*)pImageBase;
    IMAGE_NT_HEADERS* pNt = (IMAGE_NT_HEADERS*)(pImageBase + pDos->e_lfanew);
    IMAGE_SECTION_HEADER* pSec = (IMAGE_SECTION_HEADER*)((unsigned char*)&pNt->FileHeader + sizeof(IMAGE_FILE_HEADER) + pNt->FileHeader.SizeOfOptionalHeader);
    for (unsigned int i = 0; i < pNt->FileHeader.NumberOfSections; i++, pSec++) {
        if (rva >= pSec->VirtualAddress && rva < pSec->VirtualAddress + pSec->VirtualSize) {
            return pSec;
        }
    }
    return 0;
}
