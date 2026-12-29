
struct HWND__;
struct HINSTANCE__;
struct tagMSG { unsigned char Data[28]; };
extern __declspec(dllimport) int GUnicodeOS;
extern "C" {
    HINSTANCE__* D_1092B908;
    HWND__* D_1092B90C;
    long D_1092B910;
    int D_1092B914;
    int D_1092B918;
    int __stdcall D_1090151E(HWND__*, unsigned int, unsigned int, long);
    __declspec(dllimport) HWND__* __stdcall CreateDialogParamW(HINSTANCE__*, const wchar_t*, HWND__*, int (__stdcall *)(HWND__*, unsigned int, unsigned int, long), long);
    __declspec(dllimport) HWND__* __stdcall CreateDialogParamA(HINSTANCE__*, const char*, HWND__*, int (__stdcall *)(HWND__*, unsigned int, unsigned int, long), long);
    __declspec(dllimport) HWND__* __stdcall GetDlgItem(HWND__*, int);
    __declspec(dllimport) int __stdcall GetSystemMetrics(int);
    __declspec(dllimport) int __stdcall SetWindowPos(HWND__*, HWND__*, int, int, int, int, unsigned int);
    __declspec(dllimport) long __stdcall SendMessageW(HWND__*, unsigned int, unsigned int, long);
    __declspec(dllimport) long __stdcall SendMessageA(HWND__*, unsigned int, unsigned int, long);
    __declspec(dllimport) int __stdcall UpdateWindow(HWND__*);
    __declspec(dllimport) int __stdcall GetMessageW(tagMSG*, HWND__*, unsigned int, unsigned int);
    __declspec(dllimport) int __stdcall GetMessageA(tagMSG*, HWND__*, unsigned int, unsigned int);
    __declspec(dllimport) long __stdcall DispatchMessageW(const tagMSG*);
    __declspec(dllimport) long __stdcall DispatchMessageA(const tagMSG*);
}
extern "C" unsigned long __stdcall SplashThread73A0(void* Arg) {
    D_1092B90C = GUnicodeOS
        ? CreateDialogParamW(D_1092B908, (const wchar_t*)0x77, 0, D_1090151E, 0)
        : CreateDialogParamA(D_1092B908, (const char*)0x77, 0, D_1090151E, 0);
    if (D_1092B90C) {
        HWND__* hLogo = GetDlgItem(D_1092B90C, 1024);
        if (hLogo) {
            SetWindowPos(D_1092B90C, (HWND__*)-1,
                (GetSystemMetrics(0) - D_1092B914) / 2,
                (GetSystemMetrics(1) - D_1092B918) / 2,
                D_1092B914, D_1092B918, 0x40);
            SetWindowPos(D_1092B90C, (HWND__*)-2, 0, 0, 0, 0, 3);
            GUnicodeOS
                ? SendMessageW(hLogo, 0x172, 0, D_1092B910)
                : SendMessageA(hLogo, 0x172, 0, D_1092B910);
            UpdateWindow(D_1092B90C);
            tagMSG Msg;
            while (GUnicodeOS ? GetMessageW(&Msg, 0, 0, 0) : GetMessageA(&Msg, 0, 0, 0)) {
                GUnicodeOS ? DispatchMessageW(&Msg) : DispatchMessageA(&Msg);
            }
        }
    }
    return 0;
}
