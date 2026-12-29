extern "C" wchar_t* wcscpy(wchar_t*, const wchar_t*);
extern "C" wchar_t* appStrcpy(wchar_t* Dest, const wchar_t* Src) {
    return wcscpy(Dest, Src);
}
