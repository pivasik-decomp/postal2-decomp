extern "C" {
__declspec(dllimport) int __cdecl iswspace(unsigned short c);
__declspec(dllimport) int __cdecl _wcsnicmp(const wchar_t* s1, const wchar_t* s2, unsigned int n);
unsigned int __cdecl wcslen(const wchar_t* s);
#pragma intrinsic(wcslen)
}
extern "C" int __cdecl func_104D6C40(const wchar_t* A, const wchar_t* B) {
    while (iswspace(*A)) A++;
    while (iswspace(*B)) B++;
    int lenA = (int)wcslen(A) - 1;
    while (lenA >= 0 && iswspace(A[lenA])) lenA--;
    int lenB = (int)wcslen(B) - 1;
    while (lenB >= 0 && iswspace(B[lenB])) lenB--;
    if (lenA != lenB)
        return lenA >= lenB ? 1 : -1;
    return _wcsnicmp(A, B, lenA + 1);
}
