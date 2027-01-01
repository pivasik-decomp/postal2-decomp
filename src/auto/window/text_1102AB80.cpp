// --- repacked from src/auto/window/w143_1102AB80.cpp (0x1102AB80) ---
extern "C" void* GInstance;
extern "C" __declspec(dllimport) void* __stdcall LoadImageA(void* hInst, const char* name, unsigned int type, int cx, int cy, unsigned int fuLoad);
extern "C" __declspec(dllimport) int __stdcall GetObjectA(void* hgdiobj, int cbBuffer, void* lpvObject);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FDelegate {
    void* Target;
    void* Method;
    virtual void Invoke();
    FDelegate() : Target(0), Method(0) {}
};
struct BITMAP { char pad[0x18]; };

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

struct W_1102AB80 : WW_A890 {
    FDelegate D3C;
    int F48, F4C, F50;
    void* Img0; void* Img1; void* Img2; void* Img3;
    int F64, F68;
    BITMAP BM0, BM1, BM2, BM3;
    W_1102AB80(WW_A890* InOwner, int InArg);
    virtual ~W_1102AB80();
};
W_1102AB80::W_1102AB80(WW_A890* InOwner, int InArg)
    : WW_A890(make_name(), InOwner)
    , F4C(InArg)
{
    Img0 = LoadImageA(GInstance, (const char*)0x697a, 0, 0, 0, 0);
    if (!Img0) appFailAssert("Img0", "UnWindow.h", 0x48b);
    Img1 = LoadImageA(GInstance, (const char*)0x697b, 0, 0, 0, 0);
    if (!Img1) appFailAssert("Img1", "UnWindow.h", 0x48c);
    Img2 = LoadImageA(GInstance, (const char*)0x697c, 0, 0, 0, 0);
    if (!Img2) appFailAssert("Img2", "UnWindow.h", 0x48d);
    Img3 = LoadImageA(GInstance, (const char*)0x697d, 0, 0, 0, 0);
    if (!Img3) appFailAssert("Img3", "UnWindow.h", 0x48e);
    GetObjectA(Img0, 0x18, &BM0);
    GetObjectA(Img1, 0x18, &BM1);
    GetObjectA(Img2, 0x18, &BM2);
    GetObjectA(Img3, 0x18, &BM3);
    F48 = 0; F50 = 0;
}
