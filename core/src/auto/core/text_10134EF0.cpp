typedef unsigned int DWORD;
extern "C" wchar_t* appStaticString1024();
extern "C" int appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
struct FGuid {
    DWORD A, B, C, D;
    wchar_t* String() const;
};
wchar_t* FGuid::String() const {
    wchar_t* Result = appStaticString1024();
    appSprintf(Result, L"%08X%08X%08X%08X", A, B, C, D);
    return Result;
}
