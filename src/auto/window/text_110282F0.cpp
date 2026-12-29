typedef long (__stdcall *WNDPROC)(void*, unsigned, unsigned, long);
extern "C" { extern WNDPROC D_11075C28; extern WNDPROC D_11075C58; }
struct WW_82F0;
struct WC_82F0 { char Pad[60]; WC_82F0(WW_82F0* InOwner, int InId, WNDPROC InSuperProc); virtual void V0() {} };
struct WL_82F0 : WC_82F0 {
    WL_82F0(WW_82F0* InOwner, int InId, WNDPROC InSuperProc)
        : WC_82F0(InOwner, InId, InSuperProc ? InSuperProc : D_11075C58) {}
    virtual void V0() {}
};
struct WCL_82F0 : WL_82F0 {
    WCL_82F0(WW_82F0* InOwner, int InId, WNDPROC InSuperProc);
    virtual void V0();
};
WCL_82F0::WCL_82F0(WW_82F0* InOwner, int InId, WNDPROC InSuperProc)
    : WL_82F0(InOwner, InId, InSuperProc ? InSuperProc : D_11075C28) {}
