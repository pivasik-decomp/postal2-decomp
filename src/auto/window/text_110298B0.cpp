// --- repacked from src/auto/window/w141_110298B0.cpp (0x110298B0) ---
struct FName { int Index; };

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray();
    ~FArray();
};
struct FNotifyHook {
    virtual void NotifyDestroy(void* Src);
};
struct WWindow {
    int hWnd;
    int PersistentName;
    int WndProc;
    int ControlId;
    int OwnerWindow;
    int TopControlId;
    int LastChild;
    FArray Controls;
    int pad2c, pad30, pad34;
    int Field38;
    WWindow(FName InPersistentName, WWindow* InOwnerWindow)
        : hWnd(0), PersistentName(InPersistentName.Index), WndProc(0x20000000),
          ControlId(ControlId & ~3), OwnerWindow((int)InOwnerWindow), TopControlId(0), LastChild(0), Field38(0) {}
    virtual ~WWindow();
};
struct WControl {
    int pad04[0x10/4];
    int Owner;
    int pad18;
    FNotifyHook* Notify;
    char pad20[0x8c - 0x20];
    WControl(WWindow* InOwner, int InId, int InFlags);
    virtual ~WControl();
};
struct WList : public WControl {
    WList(WWindow* InOwner, int InId, int InFlags) : WControl(InOwner, InId, InFlags) {
#line 1869 "Window.h"
        if (!Owner) appFailAssert("Owner", __FILE__, __LINE__);
    }
    virtual void v1();
};
struct WPropertiesBase : public WWindow, public FNotifyHook {
    int bFlag;
    WList List;
    int FieldD0;
    WPropertiesBase(FName InA, WWindow* InB);
};
WPropertiesBase::WPropertiesBase(FName InA, WWindow* InB)
    : WWindow(InA, InB), bFlag(1), List(this, 0, 0), FieldD0(0)
{
    List.Notify = this;
}
