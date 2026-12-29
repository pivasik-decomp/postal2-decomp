enum EName_8520 { NAME_None_8520 = 0 };
struct __declspec(dllimport) FN_8520 {
    int Index;
    FN_8520(EName_8520 N);
};
struct __declspec(dllimport) FA_8520 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_8520();
};
struct WW_8520 {
    void* hWnd;
    FN_8520 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_8520* OwnerWindow;
    int Top, Left;
    FA_8520 Controls;
    char Pad2C[12];
    int Pad38;
    WW_8520(FN_8520 InName, WW_8520* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct Sub_8520 : WW_8520 {
    
    Sub_8520();
    virtual void V0();
};
static inline FN_8520 make_none_8520() { FN_8520 n(NAME_None_8520); return n; }
Sub_8520::Sub_8520() : WW_8520(make_none_8520(), 0) {}
