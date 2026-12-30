struct FPacked10584010 {
    unsigned int Bits;
    FPacked10584010* __thiscall Set(unsigned int X, unsigned int Y, unsigned int Z);
};
FPacked10584010* __thiscall FPacked10584010::Set(unsigned int X, unsigned int Y, unsigned int Z) {
    Bits = (Bits & 0xC0000000u) | (X & 0x3FFu) | ((Y & 0x3FFu) << 10) | ((Z & 0x3FFu) << 20);
    return this;
}
