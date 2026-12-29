struct FN_A820 { int Index; };
struct __declspec(dllimport) FA_A820 { void* Data; int ArrayNum; int ArrayMax; FA_A820(); };
struct WW_A820 {
    void* hWnd;
    FN_A820 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_A820* OwnerWindow;
    int Top, Left;
    FA_A820 Controls;
    char Pad2C[12];
    int Pad38;
    WW_A820(FN_A820 InName, WW_A820* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct WTB_A820 : WW_A820 {
    WTB_A820(FN_A820 InName, WW_A820* InOwner);
    virtual void V0();
};
WTB_A820::WTB_A820(FN_A820 InName, WW_A820* InOwner) : WW_A820(InName, InOwner) {}
