// --- repacked from src/auto/window/w126_11008790.cpp (0x11008790) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct M_11008790 { int a, b; int code; };
struct D_11008790 { virtual void Invoke(); };
struct W_11008790 {
    char pad[0x30]; int Msg; M_11008790* LParam;
    char pad2[0x40 - 0x38]; D_11008790 Del;
    int fn_11008790(int A, int B, M_11008790* C);
};
int W_11008790::fn_11008790(int A, int B, M_11008790* C) {
    guard(W_11008790::fn_11008790);
    Msg = B; LParam = C;
    if (C->code == (int)0xfffffdd9) Del.Invoke();
    return 0;
    unguard;
}
