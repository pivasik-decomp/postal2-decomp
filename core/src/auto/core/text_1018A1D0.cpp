typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned long DWORD;
typedef long LONG;

struct IMAGE_DOS_HEADER {
    WORD e_magic;
    WORD e_pad[29];
    LONG e_lfanew;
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

extern "C" IMAGE_SECTION_HEADER* __cdecl __FindPESection(BYTE* pImageBase, DWORD rva) {
    IMAGE_NT_HEADERS* pNtHeaders = (IMAGE_NT_HEADERS*)(pImageBase + ((IMAGE_DOS_HEADER*)pImageBase)->e_lfanew);
    IMAGE_SECTION_HEADER* pSection = (IMAGE_SECTION_HEADER*)((BYTE*)&pNtHeaders->FileHeader + sizeof(IMAGE_FILE_HEADER) + pNtHeaders->FileHeader.SizeOfOptionalHeader);
    for (DWORD iSection = 0; iSection < pNtHeaders->FileHeader.NumberOfSections; iSection++, pSection++) {
        if (rva >= pSection->VirtualAddress && rva < pSection->VirtualAddress + pSection->VirtualSize)
            return pSection;
    }
    return 0;
}
