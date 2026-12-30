__declspec(dllimport) extern unsigned long GCRCTable[];
static __forceinline wchar_t ToUpper(wchar_t c) {
    return (c < 'a' || c > 'z') ? c : (wchar_t)(c - 0x20);
}
unsigned long __cdecl func_10469630(const wchar_t* Data) {
    unsigned long Hash = 0;
    while (*Data) {
        wchar_t Ch = ToUpper(*Data++);
        unsigned char B = (unsigned char)Ch;
        Hash = (Hash >> 8) ^ GCRCTable[(Hash ^ B) & 0xFF];
        B = (unsigned char)(Ch >> 8);
        Hash = (Hash >> 8) ^ GCRCTable[(Hash ^ B) & 0xFF];
    }
    return Hash;
}
