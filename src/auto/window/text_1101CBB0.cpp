// --- repacked from src/auto/window/w128_1101CBB0.cpp (0x1101CBB0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FArray {
    void** Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern FArray gArr_1101CBB0;
struct B_1101CBB0 { void Base(); };
struct W_1101CBB0 : B_1101CBB0 {
    void fn_1101CBB0();
};
void W_1101CBB0::fn_1101CBB0() {
    guard(W_1101CBB0::fn_1101CBB0);
    Base();
    int i = gArr_1101CBB0.Add(1, 4);
    gArr_1101CBB0.Data[i] = this;
    unguard;
}
