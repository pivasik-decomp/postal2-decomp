struct RECT {
    int left, top, right, bottom;
};

struct FPoint {
    int X, Y;
};

extern "C" {
    __declspec(dllimport) void* __stdcall GetCapture();
    __declspec(dllimport) int __stdcall GetClientRect(void* hWnd, RECT* lpRect);
    __declspec(dllimport) int __stdcall GetCursorPos(FPoint* lpPoint);
    __declspec(dllimport) int __stdcall ScreenToClient(void* hWnd, FPoint* lpPoint);
}

struct WWindow {
    unsigned char Pad[4];
    void* hWnd;
    __forceinline RECT GetClientRectHelper() {
        RECT R;
        GetClientRect(hWnd, &R);
        return R;
    }
    __forceinline FPoint ScreenToClientHelper(FPoint P) {
        FPoint T = P;
        ScreenToClient(hWnd, &T);
        return T;
    }
};

struct WTrackBar {
    unsigned char Pad0[0x04];
    void* hWnd;
    unsigned char Pad1[0x14 - 0x08];
    WWindow* Owner;
    unsigned char Pad2[0x3C - 0x18];
    int bHorizontal;
    float Pct;

    void UpdateThumb();
    void OnMouseMove(unsigned long Flags, FPoint Pos);
};

__forceinline float Max(float A, float B) { return A >= B ? A : B; }
__forceinline float Min(float A, float B) { return A <= B ? A : B; }

void WTrackBar::OnMouseMove(unsigned long Flags, FPoint Pos)
{
    try {
        if (GetCapture() == hWnd) {
            RECT R = Owner->GetClientRectHelper();
            FPoint P;
            GetCursorPos(&P);
            P = Owner->ScreenToClientHelper(P);
            if (bHorizontal)
                Pct = (float)P.X / (float)(R.right - 6) * 100.0f;
            else
                Pct = (float)P.Y / (float)(R.bottom - 6) * 100.0f;
            Pct = Max(Pct, 0.0f);
            Pct = Min(Pct, 100.0f);
            UpdateThumb();
        }
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
