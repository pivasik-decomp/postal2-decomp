enum EName_A890 { NAME_None_A890 = 0 };
struct __declspec(dllimport) FN_A890 {
    int Index;
    FN_A890(EName_A890 N);
};
struct __declspec(dllimport) FA_A890 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_A890();
};
struct WW_A890 {
    void* hWnd;
    FN_A890 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_A890* OwnerWindow;
    int Top, Left;
    FA_A890 Controls;
    char Pad2C[12];
    int Pad38;
    WW_A890(FN_A890 InName, WW_A890* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct Sub_A890 : WW_A890 {
    Sub_A890();
    virtual void V0();
};
static inline FN_A890 make_none() { FN_A890 n(NAME_None_A890); return n; }
Sub_A890::Sub_A890() : WW_A890(make_none(), 0) {}
