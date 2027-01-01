// --- repacked from src/auto/window/w135_110397D0.cpp (0x110397D0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FString {
    int a, b, c;
    __declspec(dllimport) const wchar_t* operator*() const;
    __declspec(dllimport) ~FString();
};
__declspec(dllimport) FString __cdecl appClipboardPaste();
__declspec(dllimport) wchar_t* __cdecl appStrncat(wchar_t* Dest, const wchar_t* Src, int MaxLen);
struct W_110397D0 {
    char pad[0x9c];
    wchar_t Buf[256];
    void Pre();
    void Post();
    void fn_110397D0();
};
void W_110397D0::fn_110397D0() {
    guard(W_110397D0::fn_110397D0);
    Pre();
    FString S = appClipboardPaste();
    appStrncat(Buf, *S, 0x100);
    Buf[0xff] = 0;
    for (int i = 0; Buf[i]; i++) {
        if (Buf[i] < 0x20 || Buf[i] >= 0x7f)
            Buf[i] = 0;
    }
    Post();
    unguard;
}
