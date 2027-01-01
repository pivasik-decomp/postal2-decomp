// --- repacked from src/auto/window/w143_11029250.cpp (0x11029250) ---
enum EFindName { FNAME_Add = 1 };
struct __declspec(dllimport) FN_A890 {
    int Index;
    FN_A890(const wchar_t* Name, EFindName FindType);
};
struct __declspec(dllimport) FA_A890 {
    void* Data; int ArrayNum; int ArrayMax;
    FA_A890();
};
struct __declspec(dllimport) FString {
    char pad[0x0c];
    FString();
    FString(const wchar_t* S);
    ~FString();
};
struct WW_A890 {
    void* hWnd;
    FN_A890 PersistentName;
    unsigned ControlId;
    unsigned bShow : 1;
    unsigned bPersistent : 1;
    WW_A890* OwnerWindow;
    int Top, Left;
    FA_A890 Controls;
    char Pad2C[12];
    int Pad38;
    WW_A890(FN_A890 InName, WW_A890* InOwner)
        : hWnd(0), PersistentName(InName), ControlId(0x20000000), bShow(0), bPersistent(0), OwnerWindow(InOwner), Top(0), Left(0), Pad38(0) {}
    virtual ~WW_A890() {}
};
static inline FN_A890 make_name() { FN_A890 n(L"W", FNAME_Add); return n; }

struct W_11029250 : WW_A890 {
    int F3C, F40;
    char pad44[0x30];
    FString S74;
    int F80, F84, F88, F8C;
    W_11029250(WW_A890* InOwner);
    virtual ~W_11029250();
};
W_11029250::W_11029250(WW_A890* InOwner)
    : WW_A890(make_name(), InOwner)
{
    F40 = 0; F3C = 0; F8C = 0; F88 = 0; F84 = 0;
}
