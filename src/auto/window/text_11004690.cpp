// --- repacked from src/auto/window/w143_11004690.cpp (0x11004690) ---
enum EName { NAME_None = 0 };
struct __declspec(dllimport) FN_A890 {
    int Index;
    FN_A890(EName N);
};
struct __declspec(dllimport) FA_A890 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_A890();
    int Add(int Count, int ElementSize);
    void AddItem(void* Item) { int i = Add(1, 4); ((void**)Data)[i] = Item; }
};
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct WW_A890 {
    void* hWnd;
    FN_A890 PersistentName;
    unsigned short ControlId;
    unsigned short Top;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_A890* OwnerWindow;
    int Left, Right;
    FA_A890 Controls;
    char Pad2C[12];
    int Pad38;
    WW_A890(FN_A890 InName, WW_A890* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0), Top(0x2000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Left(0), Right(0), Pad38(0) {}
    virtual ~WW_A890() {}
    
};
static inline FN_A890 make_none() { FN_A890 n(NAME_None); return n; }
struct W_11004690 : WW_A890 {
    void* SuperProc;
    W_11004690(WW_A890* InOwner, int InId, void* InSuperProc);
    virtual ~W_11004690();
};
W_11004690::W_11004690(WW_A890* InOwner, int InId, void* InSuperProc)
    : WW_A890(make_none(), InOwner)
{
    if (!OwnerWindow) appFailAssert("OwnerWindow", "UnWindow.h", 0x306);
    SuperProc = InSuperProc;
    ControlId = InId ? InId : InOwner->Top++;
    OwnerWindow->Controls.AddItem(this);
}
