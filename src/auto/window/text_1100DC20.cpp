// --- repacked from src/auto/window/w137_1100DC20.cpp (0x1100DC20) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString { int a, b, c; FString(const FString& O); ~FString(); FString& operator=(const FString& O); };
struct W_1100DC20 {
    char pad[0x3c];
    int f3c; int f40; int f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60;
    int f64; int f68; int f6c; int f70; FString Str; int f80; int pad84; int pad88; int bActive;
    void SetParams(FString InStr, int a14, int a18, int a1c, int a20, int a24, int a28, int a2c,
                   int a30, int a34, int a38, int a3c, int a40, int a44, int a48, int a4c);
};
void W_1100DC20::SetParams(FString InStr, int a14, int a18, int a1c, int a20, int a24, int a28, int a2c,
                           int a30, int a34, int a38, int a3c, int a40, int a44, int a48, int a4c) {
    guard(W_1100DC20::SetParams);
    bActive = 1;
    Str = InStr;
    f80 = a14;
    f44 = a18; f48 = a1c; f4c = a20; f50 = a24;
    f40 = a28;
    f54 = a2c; f58 = a30; f5c = a34; f60 = a38;
    f3c = a3c;
    f64 = a40; f68 = a44; f6c = a48; f70 = a4c;
    unguard;
}
