// --- repacked from src/auto/core/w254_func_10165F30.cpp (0x10165F30) ---
typedef unsigned short TCHAR;
typedef int INT;
typedef int UBOOL;

extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101A7A08[];
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);
extern "C" INT __cdecl func_1013A5F0(const TCHAR* Str);
extern "C" INT __cdecl func_1013A7C0(const TCHAR* S1, const TCHAR* S2, INT C);

static inline UBOOL appIsAlnum(TCHAR c) {
    return (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}

extern "C" const TCHAR* __cdecl func_10165F30(const TCHAR* Str, const TCHAR* Find) {
    try {
        UBOOL Alnum = 0;
        TCHAR f = (*Find < 'a' || *Find > 'z') ? *Find : (TCHAR)(*Find - 32);
        INT Length = func_1013A5F0(Find++) - 1;
        TCHAR c = *Str++;
        while (c) {
            if (c >= 'a' && c <= 'z')
                c = (TCHAR)(c - 32);
            if (!Alnum && c == f && !func_1013A7C0(Str, Find, Length))
                return Str - 1;
            Alnum = appIsAlnum(c);
            c = *Str++;
        }
        return 0;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A7A08);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_101660A0.cpp (0x101660A0) ---
extern "C" wchar_t GErrorHist[4096];
extern "C" void appGetVarArgs(wchar_t* Dest, int Count, char* ArgPtr);
void appThrowf101660A0(const wchar_t* Fmt, ...) {
    char* ap = (char*)&Fmt;
    appGetVarArgs(GErrorHist, 4096, ap);
    throw (wchar_t*)GErrorHist;
}
