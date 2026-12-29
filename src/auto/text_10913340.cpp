
struct HWND__;
extern __declspec(dllimport) int GUnicodeOS;
extern "C" __declspec(dllimport) long __stdcall SendMessageW(HWND__* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(HWND__* hWnd, unsigned int Msg, unsigned int wParam, long lParam);

class WWindow {
public:
    __declspec(dllimport) operator HWND__*() const;
};
class WDialog {
public:
    __declspec(dllimport) virtual void OnInitDialog();
};
#define SEND_BM(w, wp) (GUnicodeOS ? SendMessageW(w, 0xF1, wp, 0) : SendMessageA(w, 0xF1, wp, 0))
class MyDlg3340 : public WDialog {
public:
    char Pad0[0x44 - 4];
    WWindow C0;
    char Pad1[0xd8 - 0x45];
    WWindow C1;
    char Pad2[0x16c - 0xd9];
    WWindow C2;
    char Pad3[0x200 - 0x16d];
    WWindow C3;
    char Pad4[0x294 - 0x201];
    WWindow C4;
    void OnInitDialog();
};
void MyDlg3340::OnInitDialog() {
    WDialog::OnInitDialog();
    SEND_BM(C0, 1);
    SEND_BM(C1, 1);
    SEND_BM(C2, 0);
    SEND_BM(C3, 1);
    SEND_BM(C4, 1);
}
