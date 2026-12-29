typedef long (__stdcall *WNDPROC)(void*, unsigned, unsigned, long);
extern "C" { extern void* D_1104B7D8[]; }
struct WW_6F10;
struct FD_6F10 { void* V; void* Obj; void* Func; FD_6F10(const FD_6F10& o) : V(D_1104B7D8), Obj(o.Obj), Func(o.Func) {} };
struct WB_6F10 {
    char Pad[196];
    WB_6F10(WW_6F10* InOwner, int InId, FD_6F10 InClicked, WNDPROC InSuperProc);
    virtual void V0() {}
};
struct WBB_6F10 : WB_6F10 {
    int E50;
    WBB_6F10(WW_6F10* InOwner, int InId, FD_6F10 InClicked, WNDPROC InSuperProc);
    virtual void V0();
};
WBB_6F10::WBB_6F10(WW_6F10* InOwner, int InId, FD_6F10 InClicked, WNDPROC InSuperProc)
    : WB_6F10(InOwner, InId, InClicked, InSuperProc), E50(0) {}
