// --- repacked from src/auto/window/w143_1102A5B0.cpp (0x1102A5B0) ---
extern "C" void* GLog;
struct __declspec(dllimport) FN_A890 {
    int Index;
    FN_A890(int I);
};
struct __declspec(dllimport) FA_A890 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_A890();
};
struct __declspec(dllimport) FOutputDevice {
    FOutputDevice();
    virtual void Serialize(const wchar_t* V, int Event) {}
};
__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t* Dest, const wchar_t* Src);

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
    virtual ~WW_A890() {}
};
struct WBase : WW_A890 {
    WBase(FN_A890 InName, WW_A890* InOwner) : WW_A890(InName, InOwner) {}
    virtual ~WBase() {}
};
struct FDelegate {
    void* Target;
    void* Method;
    virtual void Invoke();
    FDelegate() : Target(0), Method(0) {}
};
struct WEditBase : WW_A890 {
    int F3C;
    WEditBase(WW_A890* InOwner, int InId, void* InLog);
    virtual ~WEditBase();
};
struct WEditMid : WEditBase {
    FDelegate D;
    WEditMid(WW_A890* InOwner, int InId, void* InLog)
        : WEditBase(InOwner, InId, InLog) {}
};
struct WEdit : WEditMid {
    WW_A890* Owner;
    WEdit(WW_A890* InOwner, int InId, void* InLog)
        : WEditMid(InOwner, InId, InLog), Owner(InOwner) {}
};
struct W_1102A5B0 : WBase, FOutputDevice {
    WEdit Edit;
    int F90, F94, F98;
    wchar_t Buf[0x100];
    int F29C;
    W_1102A5B0(FN_A890 InName, WW_A890* InOwner);
    virtual ~W_1102A5B0();
};
W_1102A5B0::W_1102A5B0(FN_A890 InName, WW_A890* InOwner)
    : WBase(InName, InOwner)
    , FOutputDevice()
    , Edit(this, 0, GLog)
    , F90(0), F94(0x100), F98(0x40), F29C(0)
{
    appStrcpy(Buf, L"W");
}
