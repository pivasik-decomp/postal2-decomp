extern "C" wchar_t* __cdecl wcscat(wchar_t*, const wchar_t*);
#pragma intrinsic(wcscat)
wchar_t* appStrcat(wchar_t* Dest, const wchar_t* Src) {
    return wcscat(Dest, Src);
}
