struct FN_49C0 { int Index; };
struct __declspec(dllimport) FA_49C0 { void* Data; int ArrayNum; int ArrayMax; FA_49C0(); };
struct WW_49C0 {
    void* hWnd;
    FN_49C0 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_49C0* OwnerWindow;
    int Top, Left;
    FA_49C0 Controls;
    char Pad2C[12];
    int Pad38;
    WW_49C0(FN_49C0 InName, WW_49C0* InOwner);
    virtual void V0() {}
};
WW_49C0::WW_49C0(FN_49C0 InName, WW_49C0* InOwner)
    : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
