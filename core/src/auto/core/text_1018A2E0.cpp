extern "C" int __cdecl func_1018A2E0(const unsigned char* Base) {
    if (*(const unsigned short*)Base != 0x5A4D)
        return 0;
    const unsigned char* Nt = Base + *(const unsigned int*)(Base + 0x3C);
    if (*(const unsigned int*)Nt != 0x4550)
        return 0;
    return *(const unsigned short*)(Nt + 0x18) == 0x10B;
}
