
typedef void* HWND;
typedef void* HIMC;
extern "C" HIMC __stdcall ImmGetContext(HWND hWnd);
extern "C" int __stdcall ImmAssociateContext(HWND hWnd, HIMC hIMC);
extern "C" int __stdcall ImmDestroyContext(HIMC hIMC);
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(HWND hWnd);
struct WWin {
    int pad;
    HWND hWnd;
};
struct UWinViewport {
    char pad[0x188];
    WWin* Window;
    int IMEState;
    void CloseIME();
};
void UWinViewport::CloseIME() {
    HWND hWnd = Window->hWnd;
    if (hWnd && IMEState == 1) {
        HIMC hImc = ImmGetContext(hWnd);
        if (hImc) {
            ImmAssociateContext(Window->hWnd, 0);
            ImmDestroyContext(hImc);
        }
        IMEState = 2;
        DestroyWindow(Window->hWnd);
    }
}
