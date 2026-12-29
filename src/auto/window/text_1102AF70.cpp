typedef long (__stdcall *WNDPROC)(void*, unsigned, unsigned, long);
extern "C" {
    extern WNDPROC D_11076288;
    extern void* D_1104B7D8[];
}
struct WW_AF70;
struct FD_AF70 {
    void* V; void* Obj; void* Func;
    FD_AF70() : V(D_1104B7D8), Obj(0), Func(0) {}
};
struct WC_AF70 {
    char Pad[60];
    WC_AF70(WW_AF70* InOwner, int InId, WNDPROC InSuperProc);
    virtual void V0() {}
};
struct WTV_AF70 : WC_AF70 {
    FD_AF70 D[3];
    WTV_AF70(WW_AF70* InOwner, int InId, WNDPROC InSuperProc);
    virtual void V0();
};
WTV_AF70::WTV_AF70(WW_AF70* InOwner, int InId, WNDPROC InSuperProc)
    : WC_AF70(InOwner, InId, InSuperProc ? InSuperProc : D_11076288)
{
}
