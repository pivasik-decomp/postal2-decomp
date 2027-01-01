// --- repacked from src/auto/window/w142_11027260.cpp (0x11027260) ---
inline void* operator new(unsigned int, void* p) { return p; }
struct FName { int Index; };
extern "C" void* GInstance;
extern "C" __declspec(dllimport) void* __stdcall LoadImageA(void* hInst, const char* name, unsigned int type, int cx, int cy, unsigned int fuLoad);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct WWindow {
    char pad00[0x10];
    WWindow* OwnerWindow;
    char pad18[0x24];
    WWindow(FName Name, WWindow* InOwner, int Flag);
    virtual ~WWindow();
};
struct W_11027260 : public WWindow {
    char pad3C[0x50];
    void* Img1;
    void* Img2;
    int F94;
    W_11027260(FName Name, WWindow* InOwner, int Unused)
        : WWindow(Name, InOwner, 0)
    {
        if (!OwnerWindow) appFailAssert("OwnerWindow", "UnWindow.h", 0x725);
        Img1 = LoadImageA(GInstance, (const char*)0x6978, 0, 0, 0, 0x1000);
        if (!Img1) appFailAssert("Img1", "UnWindow.h", 0x726);
        Img2 = LoadImageA(GInstance, (const char*)0x6979, 0, 0, 0, 0x1000);
        if (!Img2) appFailAssert("Img2", "UnWindow.h", 0x727);
        F94 = 0;
    }
};
W_11027260* Make(void* m, FName n, WWindow* o, int u) { return new(m) W_11027260(n, o, u); }
