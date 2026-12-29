
extern "C" wchar_t D_11076A08[];
extern "C" wchar_t* __cdecl func_110349F0(const wchar_t* src) {
    wchar_t* dst = D_11076A08;
    while (*src) {
        wchar_t c = *src++;
        if (c == L'\\' && *src++ == L'n')
            c = L'\n';
        else
            c = src[-1];
        *dst++ = c;
    }
    *dst = 0;
    return D_11076A08;
}
