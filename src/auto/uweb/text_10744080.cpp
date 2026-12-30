
wchar_t __cdecl AppToUpper(wchar_t c) {
    return (unsigned short)(c - 'a') <= 25 ? (c - 32) : c;
}
