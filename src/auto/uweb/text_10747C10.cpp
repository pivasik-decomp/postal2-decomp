
int __cdecl ValidatePEImage(unsigned char* pImageBase) {
    if (*(unsigned short*)pImageBase != 0x5a4d)
        return 0;
    unsigned char* pNT = pImageBase + *(unsigned int*)(pImageBase + 0x3c);
    if (*(unsigned int*)pNT != 0x4550)
        return 0;
    return *(unsigned short*)(pNT + 0x18) == 0x10b;
}
