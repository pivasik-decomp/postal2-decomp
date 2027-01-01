// --- repacked from src/auto/window/w85_1100A390.cpp (0x1100A390) ---
struct RECT { int l, t, r, b; };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void*, RECT*);
struct __declspec(dllimport) FString {
    void* Data; int Num; int Max;
    FString(const FString&);
    ~FString();
    int Len() const;
};
struct Tip { void AddTool(void* h, FString text, int a, int b); };
struct WObj {
    char pad0[4]; void* hWnd;
    char pad1[0x6c]; FString Text;
    char pad2[4]; Tip* tip;
    void Base(int a, int b, int c);
    void Call(int a, int b, int c);
};
void WObj::Call(int a, int b, int c) {
    try {
        Base(a, b, c);
        RECT rc;
        GetClientRect(hWnd, &rc);
        if (tip && Text.Len()) {
            tip->AddTool(hWnd, Text, 0, 0);
        }
    } catch (wchar_t* Err) { throw Err; }
}
