extern "C" __declspec(dllimport) unsigned long GCRCTable[];
static __forceinline wchar_t appToUpper(wchar_t c) {
    return (c >= L'a' && c <= L'z') ? (wchar_t)(c + (L'A' - L'a')) : c;
}
extern "C" unsigned long __cdecl func_10744000(const wchar_t* Data) {
    unsigned long CRC = 0;
    while (*Data) {
        wchar_t Ch = appToUpper(*Data++);
        unsigned char B = (unsigned char)Ch;
        CRC = (CRC >> 8) ^ GCRCTable[(CRC ^ B) & 0xFF];
        B = (unsigned char)(Ch >> 8);
        CRC = (CRC >> 8) ^ GCRCTable[(CRC ^ B) & 0xFF];
    }
    return CRC;
}
