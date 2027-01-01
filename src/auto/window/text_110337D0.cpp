// --- repacked from src/auto/window/w137_110337D0.cpp (0x110337D0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define check(expr) if (!(expr)) appFailAssert(#expr, __FILE__, __LINE__);
struct __declspec(dllimport) FArray { void* Data; int ArrayNum; int ArrayMax; int Add(int Count, int ElementSize); };
template<class T> struct TArray : public FArray {
    int AddItem(const T& Item) { int i = Add(1, sizeof(T)); ((T*)Data)[i] = Item; return i; }
};
__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall DialogBoxParamW(void* hInst, const wchar_t* lpName, void* hWndParent, void* lpDialogFunc, long dwInitParam);
extern "C" __declspec(dllimport) int __stdcall DialogBoxParamA(void* hInst, const char* lpName, void* hWndParent, void* lpDialogFunc, long dwInitParam);
extern TArray<void*> GDialogs;
extern int GModalCount;
extern void* __stdcall StaticWndProc(void*, unsigned int, unsigned int, long);
struct W_110337D0 {
    void* vtbl;
    void* hWnd;
    int pad08;
    int DialogId;
    int pad10;
    W_110337D0* OwnerWindow;
    void DoModal(void* hInst);
};
void W_110337D0::DoModal(void* hInst) {
    guard(W_110337D0::DoModal);
#line 2088
    check(!hWnd);
    GDialogs.AddItem(this);
    GModalCount++;
    if (GUnicodeOS) {
        DialogBoxParamW(hInst, (const wchar_t*)(unsigned short)DialogId, OwnerWindow ? OwnerWindow->hWnd : 0, (void*)&StaticWndProc, (long)this);
    } else {
        DialogBoxParamA(hInst, (const char*)(unsigned short)DialogId, OwnerWindow ? OwnerWindow->hWnd : 0, (void*)&StaticWndProc, (long)this);
    }
    GModalCount--;
    unguard;
}
