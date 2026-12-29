__declspec(dllimport) extern unsigned long GCRCTable[256];
static inline unsigned short to_upper(unsigned short c) {
    return (c < 'a' || c > 'z') ? c : (c - 32);
}
extern "C" unsigned __cdecl strihash_27450(const wchar_t* Data) {
    unsigned Hash = 0;
    while (*Data) {
        unsigned short Ch = to_upper(*Data++);
        unsigned char B = (unsigned char)Ch;
        Hash = ((Hash >> 8) & 0x00FFFFFF) ^ GCRCTable[(Hash ^ B) & 0x000000FF];
        B = (unsigned char)(Ch >> 8);
        Hash = ((Hash >> 8) & 0x00FFFFFF) ^ GCRCTable[(Hash ^ B) & 0x000000FF];
    }
    return Hash;
}
