enum EName_7C80 { NAME_None_7C80 = 0 };
struct __declspec(dllimport) FN_7C80 {
    int Index;
    FN_7C80(EName_7C80 N);
};
struct __declspec(dllimport) FA_7C80 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_7C80();
};
struct WW_7C80 {
    void* hWnd;
    FN_7C80 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_7C80* OwnerWindow;
    int Top, Left;
    FA_7C80 Controls;
    char Pad2C[12];
    int Pad38;
    WW_7C80(FN_7C80 InName, WW_7C80* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct Sub_7C80 : WW_7C80 {
    
    Sub_7C80();
    virtual void V0();
};
static inline FN_7C80 make_none_7C80() { FN_7C80 n(NAME_None_7C80); return n; }
Sub_7C80::Sub_7C80() : WW_7C80(make_none_7C80(), 0) {}
