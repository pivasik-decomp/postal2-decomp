struct IMAGE_SECTION_HEADER {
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

struct EXCEPTION_RECORD {
    unsigned long ExceptionCode;
};

struct EXCEPTION_POINTERS {
    EXCEPTION_RECORD* ExceptionRecord;
};

extern "C" {
    extern char __ImageBase[];
    int __cdecl _ValidateImageBase(void* pImageBase);
    IMAGE_SECTION_HEADER* __cdecl _FindPESection(void* pImageBase, unsigned long rva);
    unsigned long __cdecl _exception_code(void);
    EXCEPTION_POINTERS* __cdecl _exception_info(void);
}

#pragma intrinsic(_exception_code)
#pragma intrinsic(_exception_info)

extern "C" int __cdecl IsNonwritable_105EE6C0(void* pTarget) {
    __try {
        if (!_ValidateImageBase(__ImageBase))
            return 0;
        IMAGE_SECTION_HEADER* pSection = _FindPESection(
            __ImageBase,
            (unsigned long)((char*)pTarget - __ImageBase));
        if (!pSection)
            return 0;
        return !(pSection->Characteristics & 0x80000000);
    }
    __except (_exception_code() == 0xC0000005 ? 1 : 0) {
        return 0;
    }
}
