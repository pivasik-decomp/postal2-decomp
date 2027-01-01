// --- repacked from src/auto/window/w87_11039080.cpp (0x11039080) ---
typedef unsigned long DWORD;
typedef long LONG;
typedef void* HWND;
typedef void* HGDIOBJ;
typedef unsigned int UINT;
typedef unsigned int WPARAM;
typedef long LPARAM;
typedef wchar_t TCHAR;
class FMalloc {
public:
    virtual void* Malloc(DWORD Count, const TCHAR* Tag) = 0;
};
__declspec(dllimport) extern int GUnicodeOS;
__declspec(dllimport) extern FMalloc* GMalloc;
extern const TCHAR Tag[];
extern const TCHAR* DefaultCaption;
extern const int EhInfo;
extern "C" __declspec(dllimport) HGDIOBJ __stdcall GetStockObject(int fnObject);
extern "C" __declspec(dllimport) LONG __stdcall SendMessageW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern "C" __declspec(dllimport) LONG __stdcall SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern "C" void __cdecl __eh_unwind(int*, void*);
struct WChildA {
    char pad[0x40];
    float Value;
    WChildA(void* Owner);
    void OpenWindow(int Param);
    void Show();
};
struct WChildB {
    char pad[0x3C];
    WChildB(void* Owner);
    void OpenWindow();
};
inline void* operator new(unsigned int Size, const TCHAR* TagName) {
    return GMalloc->Malloc(Size, TagName);
}
inline void operator delete(void*, const TCHAR*) {}
struct WMyWindow {
    int pad0;           // +0x00
    HWND hWnd;          // +0x04
    char pad1[0x0C];
    WMyWindow* Owner;   // +0x14
    char pad2[0x24];
    WChildA* ChildA;    // +0x3C
    WChildB* ChildB;    // +0x40
    WChildB* ChildC;    // +0x44

    void PerformCreateWindowEx(DWORD ExStyle, const TCHAR* WindowName, DWORD Style, int X, int Y, int Width, int Height, HWND Parent, void* Menu, void* Instance);
    void OpenWindow(int Param);
};
void WMyWindow::OpenWindow(int Param) {
    try {
        PerformCreateWindowEx(0, 0, 0x56000000, 0, 0, 0, 0, Owner ? Owner->hWnd : 0, 0, (void*)DefaultCaption);
        if (GUnicodeOS)
            SendMessageW(hWnd, 0x30, (WPARAM)GetStockObject(17), 0);
        else
            SendMessageA(hWnd, 0x30, (WPARAM)GetStockObject(17), 0);

        ChildA = new(Tag) WChildA(this);
        ChildA->OpenWindow(Param);
        ChildA->Value = 15.0f;
        ChildA->Show();

        ChildB = new(Tag) WChildB(this);
        ChildB->OpenWindow();

        ChildC = new(Tag) WChildB(this);
        ChildC->OpenWindow();
    } catch (wchar_t* Err) { throw Err; }
}
