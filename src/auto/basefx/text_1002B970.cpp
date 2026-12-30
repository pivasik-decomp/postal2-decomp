
struct IMAGE_DOS_HEADER_MIN {
    unsigned char pad[0x3c];
    unsigned long e_lfanew;
};
struct IMAGE_FILE_HEADER_MIN {
    unsigned short Machine;
    unsigned short NumberOfSections;
    unsigned long TimeDateStamp;
    unsigned long PointerToSymbolTable;
    unsigned long NumberOfSymbols;
    unsigned short SizeOfOptionalHeader;
    unsigned short Characteristics;
};
struct IMAGE_NT_HEADERS_MIN {
    unsigned long Signature;
    IMAGE_FILE_HEADER_MIN FileHeader;
};
struct IMAGE_SECTION_HEADER_MIN {
    unsigned char Name[8];
    unsigned long VirtualSize;
    unsigned long VirtualAddress;
    unsigned long SizeOfRawData;
    unsigned long PointerToRawData;
    unsigned long PointerToRelocations;
    unsigned long PointerToLinenumbers;
    unsigned short NumberOfRelocations;
    unsigned short NumberOfLinenumbers;
    unsigned long Characteristics;
};

extern "C" IMAGE_SECTION_HEADER_MIN* __cdecl func_1002B970(unsigned char* base, unsigned long rva) {
    IMAGE_DOS_HEADER_MIN* dos = (IMAGE_DOS_HEADER_MIN*)base;
    IMAGE_NT_HEADERS_MIN* nt = (IMAGE_NT_HEADERS_MIN*)(base + dos->e_lfanew);
    IMAGE_SECTION_HEADER_MIN* sec = (IMAGE_SECTION_HEADER_MIN*)((unsigned char*)nt + 0x18 + nt->FileHeader.SizeOfOptionalHeader);
    unsigned long count = nt->FileHeader.NumberOfSections;
    for (unsigned long i = 0; i < count; ++i, ++sec) {
        if (rva >= sec->VirtualAddress && rva < sec->VirtualAddress + sec->VirtualSize) {
            return sec;
        }
    }
    return 0;
}
