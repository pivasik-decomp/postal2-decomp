typedef long (__stdcall *WNDPROC)(void*, unsigned, unsigned, long);
extern "C" {
    extern WNDPROC D_11075C34;
    extern void* D_1104B7D8[];
}
struct WW_1640;
struct FD_1640 {
    void* V; void* Obj; void* Func;
    FD_1640() : V(D_1104B7D8), Obj(0), Func(0) {}
    FD_1640(const FD_1640& o) : V(D_1104B7D8), Obj(o.Obj), Func(o.Func) {}
};
struct WC_1640 {
    char Pad[60];
    WC_1640(WW_1640* InOwner, int InId, WNDPROC InSuperProc);
    virtual void V0() {}
};
struct WB_1640 : WC_1640 {
    FD_1640 ClickDelegate;
    FD_1640 D1, D2, D3, D4, D5;
    int Extra0;
    int Extra1;
    WB_1640(WW_1640* InOwner, int InId, FD_1640 InClicked, WNDPROC InSuperProc);
    virtual void V0();
};
WB_1640::WB_1640(WW_1640* InOwner, int InId, FD_1640 InClicked, WNDPROC InSuperProc)
    : WC_1640(InOwner, InId, InSuperProc ? InSuperProc : D_11075C34)
    , ClickDelegate(InClicked)
    , Extra1(0)
{
}
