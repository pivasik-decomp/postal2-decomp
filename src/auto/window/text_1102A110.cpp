enum EName_A110 { NAME_None_A110 = 0 };
struct __declspec(dllimport) FN_A110 {
    int Index;
    FN_A110(EName_A110 N);
};
struct __declspec(dllimport) FA_A110 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_A110();
};
struct WW_A110 {
    void* hWnd;
    FN_A110 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_A110* OwnerWindow;
    int Top, Left;
    FA_A110 Controls;
    char Pad2C[12];
    int Pad38;
    WW_A110(FN_A110 InName, WW_A110* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct Sub_A110 : WW_A110 {
    int FlagA110;
    Sub_A110();
    virtual void V0();
};
static inline FN_A110 make_none_A110() { FN_A110 n(NAME_None_A110); return n; }
Sub_A110::Sub_A110() : WW_A110(make_none_A110(), 0), FlagA110(1) {}
