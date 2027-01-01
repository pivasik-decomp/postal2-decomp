// --- repacked from src/auto/window/w136_110090A0.cpp (0x110090A0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FMalloc { virtual void* Malloc(unsigned int Count, const wchar_t* Tag); };
__declspec(dllimport) extern FMalloc* GMalloc;
extern void* GTopClass;
extern void __cdecl InitBase();
inline void* __cdecl operator new(unsigned int sz, const wchar_t* tag) { return GMalloc->Malloc(sz, tag); }
inline void __cdecl operator delete(void* ptr, const wchar_t* tag) {}
struct WBase {
    virtual void v0();
    char pad[0x3c];
    WBase(void* InOwner, int InID, void* InClass);
    void OpenWindow(int a, int b);
};
struct FDelegate {
    void* vtbl;
    void* Obj;
    void (WBase::*Func)();
    static int DefaultVtbl;
    FDelegate() : vtbl(&DefaultVtbl), Obj(0), Func(0) {}
    template<class T> FDelegate(void* InObj, void (T::*InFunc)())
        : vtbl(&DefaultVtbl), Obj(InObj), Func(static_cast<void (WBase::*)()>(InFunc)) {}
};
struct WChild : public WBase {
    FDelegate Del;
    WChild(void* InOwner, int InID, void* InClass) : WBase(InOwner, InID, InClass) {}
    void OnCallback();
};
struct W_110090A0 {
    char pad[0x40];
    WChild* Child;
    int pad2[5];
    int bFlag;
    void CreateChild();
};
void W_110090A0::CreateChild() {
    guard(W_110090A0::CreateChild);
    InitBase();
    Child = new(L"WChild") WChild(this, 0x4dbc, GTopClass); Child->OpenWindow(1, bFlag ? 0x200 : 0); WChild* c = Child; c->Del.Obj = this; c->Del.Func = static_cast<void (WBase::*)()>(&WChild::OnCallback);
    unguard;
}
