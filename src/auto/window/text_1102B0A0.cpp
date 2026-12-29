extern "C" extern const wchar_t D_11052AB4[];
enum EFind_B0A0 { FNAME_Add_B0A0 = 1 };
struct __declspec(dllimport) FN_B0A0 {
    int Index;
    FN_B0A0(const wchar_t* S, EFind_B0A0 F);
};
struct __declspec(dllimport) FA_B0A0 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_B0A0();
};
struct WW_B0A0 {
    void* hWnd;
    FN_B0A0 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_B0A0* OwnerWindow;
    int Top, Left;
    FA_B0A0 Controls;
    char Pad2C[12];
    int Pad38;
    WW_B0A0(FN_B0A0 InName, WW_B0A0* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual void V0() {}
};
struct Sub_B0A0 : WW_B0A0 {
    Sub_B0A0(WW_B0A0* InOwner);
    virtual void V0();
};
static inline FN_B0A0 make_name_B0A0() { FN_B0A0 n(D_11052AB4, FNAME_Add_B0A0); return n; }
Sub_B0A0::Sub_B0A0(WW_B0A0* InOwner) : WW_B0A0(make_name_B0A0(), InOwner) {}
