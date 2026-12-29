typedef long (__stdcall *WNDPROC)(void*, unsigned, unsigned, long);
extern "C" { extern WNDPROC D_11075C2C; extern void* D_1104B7D8[]; }
struct WW_8C40;
struct FD_8C40 { void* V; void* Obj; void* Func; FD_8C40() : V(D_1104B7D8), Obj(0), Func(0) {} };
struct WC_8C40 { char Pad[60]; WC_8C40(WW_8C40* InOwner, int InId, WNDPROC InSuperProc); virtual void V0() {} };
struct WLV_8C40 : WC_8C40 { FD_8C40 D[2]; WLV_8C40(WW_8C40* InOwner, int InId, WNDPROC InSuperProc); virtual void V0(); };
WLV_8C40::WLV_8C40(WW_8C40* InOwner, int InId, WNDPROC InSuperProc) : WC_8C40(InOwner, InId, InSuperProc ? InSuperProc : D_11075C2C) {}
