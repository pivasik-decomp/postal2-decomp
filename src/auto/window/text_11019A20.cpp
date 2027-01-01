// --- repacked from src/auto/window/w128_11019A20.cpp (0x11019A20) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FString {
    char pad[12];
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
};
struct W_11019A20 {
    char pad[0x3c];
    FString Str;
    FString fn_11019A20();
};
FString W_11019A20::fn_11019A20() {
    guard(W_11019A20::fn_11019A20);
    return Str;
    unguard;
}
