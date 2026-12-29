typedef long (__stdcall *WNDPROC)(void*, unsigned, unsigned, long);
extern "C" {
    extern WNDPROC D_11075C24;
    extern void* D_1104B7D8[];
}
struct WW_1730;
struct FD_1730 {
    void* V; void* Obj; void* Func;
    FD_1730() : V(D_1104B7D8), Obj(0), Func(0) {}
};
struct WC_1730 {
    char Pad[60];
    WC_1730(WW_1730* InOwner, int InId, WNDPROC InSuperProc);
    virtual void V0() {}
};
struct WCB_1730 : WC_1730 {
    FD_1730 D[10];
    WCB_1730(WW_1730* InOwner, int InId, WNDPROC InSuperProc);
    virtual void V0();
};
WCB_1730::WCB_1730(WW_1730* InOwner, int InId, WNDPROC InSuperProc)
    : WC_1730(InOwner, InId, InSuperProc ? InSuperProc : D_11075C24)
{
}
