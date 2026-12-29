struct FN_8390 { int Index; };
struct __declspec(dllimport) FA_8390 { void* Data; int ArrayNum; int ArrayMax; FA_8390(); };
struct WW_8390 {
    void* hWnd;
    FN_8390 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_8390* OwnerWindow;
    int Top, Left;
    FA_8390 Controls;
    char Pad2C[12];
    int Pad38;
    WW_8390(FN_8390 InName, WW_8390* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct WD_8390 : WW_8390 {
    WD_8390(FN_8390 InName, int InId, WW_8390* InOwner);
    virtual void V0();
};
WD_8390::WD_8390(FN_8390 InName, int InId, WW_8390* InOwner) : WW_8390(InName, InOwner) {
    *(short*)&ControlId = (short)InId;
}
