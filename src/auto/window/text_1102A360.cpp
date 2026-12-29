enum EName_A360 { NAME_None_A360 = 0 };
struct __declspec(dllimport) FN_A360 {
    int Index;
    FN_A360(EName_A360 N);
};
struct __declspec(dllimport) FA_A360 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_A360();
};
struct WW_A360 {
    void* hWnd;
    FN_A360 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_A360* OwnerWindow;
    int Top, Left;
    FA_A360 Controls;
    char Pad2C[12];
    int Pad38;
    WW_A360(FN_A360 InName, WW_A360* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct Sub_A360 : WW_A360 {
    
    Sub_A360();
    virtual void V0();
};
static inline FN_A360 make_none_A360() { FN_A360 n(NAME_None_A360); return n; }
Sub_A360::Sub_A360() : WW_A360(make_none_A360(), 0) {}
