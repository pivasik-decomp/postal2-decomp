
struct RECT {
    int left, top, right, bottom;
};

struct FPoint {
    int X, Y;
};

extern "C" {
    __declspec(dllimport) void* __stdcall GetCapture();
    __declspec(dllimport) int __stdcall GetClientRect(void* hWnd, RECT* lpRect);
    __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const RECT* lpRect, int bErase);
}

struct FDelegate {
    virtual void operator()();
};

struct WScrollBar {
    unsigned char Pad0[0x04];
    void* hWnd;
    unsigned char Pad1[0x3C - 0x08];
    FDelegate OnChange;
    unsigned char Pad2[0x48 - 0x40];
    float Frac;
    float ThumbSize;
    unsigned char Pad3[0x5C - 0x50];
    FPoint OldPos;

    void OnMouseMove(unsigned long Flags, FPoint Pos);
};

void WScrollBar::OnMouseMove(unsigned long Flags, FPoint Pos)
{
    void* Wnd = hWnd;
    try {
        if (GetCapture() == Wnd) {
            RECT R;
            GetClientRect(Wnd, &R);
            int DeltaY = Pos.Y - OldPos.Y;
            if (DeltaY) {
                Frac += (float)DeltaY / (float)R.bottom * 100.0f;
                if (Frac < 0.0f)
                    Frac = 0.0f;
                if (Frac + ThumbSize > 100.0f)
                    Frac = 100.0f - ThumbSize;
                OnChange();
            }
            OldPos = Pos;
        }
        InvalidateRect(hWnd, 0, 0);
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
