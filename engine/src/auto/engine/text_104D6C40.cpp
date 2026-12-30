extern "C" {
__declspec(dllimport) int __cdecl iswspace(unsigned short c);
__declspec(dllimport) int __cdecl _wcsnicmp(const wchar_t* s1, const wchar_t* s2, unsigned int n);
unsigned int __cdecl wcslen(const wchar_t* s);
#pragma intrinsic(wcslen)
}
extern "C" int __cdecl func_104D6C40(const wchar_t* a, const wchar_t* b) {
    while (iswspace(*a)) a++;
    while (iswspace(*b)) b++;
    int la = (int)wcslen(a) - 1;
    while (la >= 0 && iswspace(a[la])) la--;
    int lb = (int)wcslen(b) - 1;
    while (lb >= 0 && iswspace(b[lb])) lb--;
    if (la != lb) return la < lb ? -1 : 1;
    return _wcsnicmp(a, b, la + 1);
}
