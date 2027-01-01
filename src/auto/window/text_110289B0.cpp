// --- repacked from src/auto/window/w142_110289B0.cpp (0x110289B0) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct FName { int Index; };
struct FDelegate {
    void* Target;
    void* Method;
    virtual void Invoke();
    FDelegate() : Target(0), Method(0) {}
};
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
extern void* GDefaultOwner;
struct WWindow {
    char pad00[0x10];
    WWindow* OwnerWindow;
    char pad18[0x24];
    WWindow(FName Name, WWindow* InOwner, void* InExtra);
    virtual ~WWindow();
};
struct W_110289B0 : public WWindow {
    int F3C;
    FDelegate D0;
    FDelegate D1;
    FDelegate D2;
    FDelegate D3;
    FDelegate D4;
    FDelegate D5;
    int F88;
    W_110289B0(FName Name, WWindow* InOwner, WWindow* InOpt)
        : WWindow(Name, InOwner, InOpt ? InOpt : GDefaultOwner)
    {
        if (!OwnerWindow) appFailAssert("OwnerWindow", "UnWindow.h", 0x6eb);
        F88 = 0;
    }
};
W_110289B0* Make(void* m, FName n, WWindow* o, WWindow* opt) { return new(m) W_110289B0(n, o, opt); }
