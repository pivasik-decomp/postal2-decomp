// --- repacked from src/auto/window/w129_11008950.cpp (0x11008950) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct Del_11008950 { virtual void Call(); char pad[8]; };
struct NM_11008950 { int f0, f4; int code; };
struct W_11008950 {
    char pad[0x30];
    int SavedA;
    NM_11008950* SavedB;
    int f38, f3c;
    Del_11008950 D1;
    Del_11008950 D2;
    Del_11008950 D3;
    int fn_11008950(int a, int b, NM_11008950* nm);
};
int W_11008950::fn_11008950(int a, int b, NM_11008950* nm) {
    guard(W_11008950::fn_11008950);
    SavedA = b;
    SavedB = nm;
    if (nm->code == -402 || nm->code == -451) D2.Call();
    if (nm->code == -405 || nm->code == -454) D1.Call();
    if (nm->code == -3) { D3.Call(); return 1; }
    return 0;
    unguard;
}
