// --- repacked from src/auto/window/w136_11038940.cpp (0x11038940) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define check(expr) if (!(expr)) appFailAssert(#expr, __FILE__, __LINE__);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
template<class T> struct TArray : public FArray {
    int AddItem(const T& Item) {
        int i = Add(1, sizeof(T));
        ((T*)Data)[i] = Item;
        return i;
    }
};
__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) void* __stdcall GetDlgItem(void* hDlg, int nIDDlgItem);
extern "C" __declspec(dllimport) void* __stdcall CreateDialogParamW(void* hInst, const wchar_t* lpName, void* hWndParent, void* lpDialogFunc, long dwInitParam);
extern "C" __declspec(dllimport) void* __stdcall CreateDialogParamA(void* hInst, const char* lpName, void* hWndParent, void* lpDialogFunc, long dwInitParam);
extern void* GhInstance;
extern TArray<void*> GDialogs;
extern void* __stdcall StaticWndProc(void*, unsigned int, unsigned int, long);
struct W_11038940 {
    void* hWnd;
    int pad08;
    int DialogId;
    int pad10;
    W_11038940* OwnerWindow;
    virtual void v0();
    virtual void v4();
    virtual void v8(int bVisible);
    void OpenWindow(int OwnerDlgItem, int bShow);
};
void W_11038940::OpenWindow(int OwnerDlgItem, int bShow) {
    guard(W_11038940::OpenWindow);
#line 2100
    check(!hWnd);
    GDialogs.AddItem(this);
    void* hParent = OwnerDlgItem ? GetDlgItem(OwnerWindow->hWnd, OwnerDlgItem) : (OwnerWindow ? OwnerWindow->hWnd : 0);
    void* hNew = GUnicodeOS
        ? CreateDialogParamW(GhInstance, (const wchar_t*)(unsigned short)DialogId, hParent, (void*)&StaticWndProc, (long)this)
        : CreateDialogParamA(GhInstance, (const char*)(unsigned short)DialogId, hParent, (void*)&StaticWndProc, (long)this);
#line 2104
    check(hNew);
#line 2105
    check(hNew == hWnd);
    v8(bShow);
    unguard;
}
