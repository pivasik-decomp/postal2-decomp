extern "C" unsigned char __ImageBase[];
extern "C" unsigned long __cdecl _exception_code(void);
struct SecHdr { char Name[8]; unsigned int VirtualSize; unsigned int VirtualAddress; unsigned int Pad[5]; unsigned int Characteristics; };
extern int IsValidPE(unsigned char*);
extern SecHdr* FindSection(unsigned char*, unsigned int);
int IsNonWritable(unsigned char* p) {
    __try {
        if (!IsValidPE(__ImageBase))
            return 0;
        SecHdr* sec = FindSection(__ImageBase, (unsigned int)(p - __ImageBase));
        if (!sec)
            return 0;
        return (sec->Characteristics & 0x80000000u) == 0;
    } __except (_exception_code() == 0xC0000005u ? 1 : 0) {
        return 0;
    }
}
