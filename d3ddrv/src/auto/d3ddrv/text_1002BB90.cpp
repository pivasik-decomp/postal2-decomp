typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef unsigned long DWORD_PTR;
struct IMAGE_DOS_HEADER {
    BYTE pad[0x3c];
    long e_lfanew;
};
struct IMAGE_FILE_HEADER {
    WORD Machine;
    WORD NumberOfSections;
    DWORD TimeDateStamp;
    DWORD PointerToSymbolTable;
    DWORD NumberOfSymbols;
    WORD SizeOfOptionalHeader;
    WORD Characteristics;
};
struct IMAGE_NT_HEADERS {
    DWORD Signature;
    IMAGE_FILE_HEADER FileHeader;
};
struct IMAGE_SECTION_HEADER {
    BYTE Name[8];
    DWORD VirtualSize;
    DWORD VirtualAddress;
    DWORD SizeOfRawData;
    DWORD PointerToRawData;
    DWORD PointerToRelocations;
    DWORD PointerToLinenumbers;
    WORD NumberOfRelocations;
    WORD NumberOfLinenumbers;
    DWORD Characteristics;
};
extern "C" IMAGE_SECTION_HEADER* func_1002BB90(BYTE* pImageBase, DWORD_PTR rva) {
    IMAGE_NT_HEADERS* pNtHeader = (IMAGE_NT_HEADERS*)(pImageBase + ((IMAGE_DOS_HEADER*)pImageBase)->e_lfanew);
    IMAGE_SECTION_HEADER* pSection = (IMAGE_SECTION_HEADER*)((BYTE*)&pNtHeader->FileHeader + sizeof(IMAGE_FILE_HEADER) + pNtHeader->FileHeader.SizeOfOptionalHeader);
    for (unsigned int i = 0; i < pNtHeader->FileHeader.NumberOfSections; ++i, ++pSection) {
        if ((rva >= pSection->VirtualAddress) && (rva < pSection->VirtualAddress + pSection->VirtualSize))
            return pSection;
    }
    return 0;
}
