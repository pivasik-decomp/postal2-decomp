// --- repacked from src/auto/window/w128_11006BF0.cpp (0x11006BF0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FString {
    char pad[12];
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
};
struct W_11006BF0 {
    char pad[0x54];
    FString Str;
    FString fn_11006BF0();
};
FString W_11006BF0::fn_11006BF0() {
    guard(W_11006BF0::fn_11006BF0);
    return Str;
    unguard;
}
