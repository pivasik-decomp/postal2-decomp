typedef long (__stdcall *WNDPROC)(void*, unsigned, unsigned, long);
extern "C" { extern void* D_1104B7D8[]; }
struct WW_7660;
struct FD_7660 { void* V; void* Obj; void* Func; FD_7660(const FD_7660& o) : V(D_1104B7D8), Obj(o.Obj), Func(o.Func) {} };
struct WB_7660 {
    char Pad[144];
    WB_7660(WW_7660* InOwner, int InId, FD_7660 InClicked, WNDPROC InSuperProc);
    virtual void V0() {}
};
struct WCB_7660 : WB_7660 {
    int R, G, B;
    WCB_7660(WW_7660* InOwner, int InId, FD_7660 InClicked, WNDPROC InSuperProc);
    virtual void V0();
};
WCB_7660::WCB_7660(WW_7660* InOwner, int InId, FD_7660 InClicked, WNDPROC InSuperProc)
    : WB_7660(InOwner, InId, InClicked, InSuperProc) { B = 255; G = 255; R = 255; }
