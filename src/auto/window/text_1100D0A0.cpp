// --- repacked from src/auto/window/w128_1100D0A0.cpp (0x1100D0A0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Child_1100D0A0 { int A(int); };
struct Other_1100D0A0 { void B(); };
struct W_1100D0A0 {
    char pad[0x40];
    Child_1100D0A0* Child;
    char pad2[0xc];
    Other_1100D0A0* Other;
    void Helper();
    int fn_1100D0A0(int Arg);
};
int W_1100D0A0::fn_1100D0A0(int Arg) {
    guard(W_1100D0A0::fn_1100D0A0);
    int r = Child->A(Arg);
    Helper();
    if (Other) Other->B();
    return r;
    unguard;
}
