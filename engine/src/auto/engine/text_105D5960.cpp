__declspec(dllimport) wchar_t* __cdecl appStrchr(const wchar_t* Str, int Ch);
wchar_t* __cdecl func_105D5960(const wchar_t* Str, wchar_t C1, wchar_t C2) {
    wchar_t* P1 = appStrchr(Str, C1);
    wchar_t* P2 = appStrchr(Str, C2);
    if (P1 && (!P2 || P1 < P2)) return P1;
    return P2;
}
