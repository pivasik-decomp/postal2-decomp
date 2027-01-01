// --- repacked from src/auto/window/w128_11005E20.cpp (0x11005E20) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct B_11005E20 { void Base(); };
struct W_11005E20 : B_11005E20 {
    char pad[0x8c];
    int Val;
    int f90;
    int Flag;
    void fn_11005E20();
};
void W_11005E20::fn_11005E20() {
    guard(W_11005E20::fn_11005E20);
    Base();
    if (Flag)
        Val = !Val;
    else
        Val = 0;
    unguard;
}
