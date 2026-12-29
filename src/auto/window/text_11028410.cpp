enum EName_8410 { NAME_None_8410 = 0 };
struct __declspec(dllimport) FN_8410 {
    int Index;
    FN_8410(EName_8410 N);
};
struct __declspec(dllimport) FA_8410 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_8410();
};
struct WW_8410 {
    void* hWnd;
    FN_8410 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_8410* OwnerWindow;
    int Top, Left;
    FA_8410 Controls;
    char Pad2C[12];
    int Pad38;
    WW_8410(FN_8410 InName, WW_8410* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct Sub_8410 : WW_8410 {
    
    Sub_8410();
    virtual void V0();
};
static inline FN_8410 make_none_8410() { FN_8410 n(NAME_None_8410); return n; }
Sub_8410::Sub_8410() : WW_8410(make_none_8410(), 0) {}
