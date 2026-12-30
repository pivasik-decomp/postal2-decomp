unsigned char ToAscii7F(unsigned short c) {
    return (c < 0x100) ? c : (unsigned char)0x7f;
}
