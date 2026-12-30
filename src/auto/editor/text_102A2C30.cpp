int IsValidPE(unsigned char* p) {
    if (*(unsigned short*)p != 0x5a4d) return 0;
    unsigned char* pe = p + *(unsigned int*)(p + 0x3c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    return *(unsigned short*)(pe + 0x18) == 0x10b;
}
