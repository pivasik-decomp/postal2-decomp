// --- repacked from src/auto/window/w128_110360D0.cpp (0x110360D0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern "C" __declspec(dllimport) void* __stdcall GetStockObject(int);
struct Sub_110360D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(void*);
    void Init(int, int, int, int, int);
    void SetBrush(void*);
};
struct W_110360D0 {
    char pad[0x40];
    Sub_110360D0 Sub;
    char pad2[0x9c - 0x44];
    int Rect;
    void fn_110360D0();
};
void W_110360D0::fn_110360D0() {
    guard(W_110360D0::fn_110360D0);
    Sub.Init(1, 1, 1, 0, 0);
    Sub.SetBrush(GetStockObject(0x11));
    Sub.v11(&Rect);
    unguard;
}
