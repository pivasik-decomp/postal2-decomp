// --- repacked from src/auto/window/w128_11033700.cpp (0x11033700) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(void*);
struct W_11033700;
struct Notify_11033700 { virtual void v0(W_11033700*); };
struct Arr_11033700 { void RemoveItem(W_11033700* const&); };
extern Arr_11033700 gArr_11033700;
struct W_11033700 {
    char pad[0x4];
    void* hWnd;
    char pad2[0x10];
    Notify_11033700* Notify;
    void fn_11033700();
};
void W_11033700::fn_11033700() {
    guard(W_11033700::fn_11033700);
    if (Notify) Notify->v0(this);
    if (hWnd) DestroyWindow(hWnd);
    gArr_11033700.RemoveItem(this);
    unguard;
}
