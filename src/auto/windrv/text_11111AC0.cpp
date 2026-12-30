extern "C" __declspec(dllimport) int __stdcall EnableWindow(void* hWnd, int bEnable);
struct FClient {
    unsigned char pad[0x3f8];
    unsigned int Flags;
};
struct FWnd {
    unsigned char pad[0x4];
    void* hWnd;
};
struct FViewport {
    unsigned char pad0[0x30];
    FClient* Client;
    unsigned char pad1[0x154];
    FWnd* Wnd;
};
struct FViewportMgr {
    unsigned char pad[0x2c];
    FViewport** Viewports;
    int Num;
    void __thiscall SetEnabled(unsigned int Mask, int bEnable);
};
void __thiscall FViewportMgr::SetEnabled(unsigned int Mask, int bEnable) {
    for (int i = 0; i < Num; ++i) {
        FViewport* V = Viewports[i];
        if ((V->Client->Flags & Mask) == Mask) {
            EnableWindow(V->Wnd->hWnd, bEnable);
        }
    }
}
