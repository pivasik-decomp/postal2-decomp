// --- repacked from src/auto/window/w89_1103A400.cpp (0x1103A400) ---
extern "C" void* __cdecl _alloca(unsigned int);
typedef unsigned int UINT;
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef long LONG;
typedef int INT;
typedef void* HANDLE;
typedef HANDLE HINSTANCE;
typedef HANDLE HICON;
typedef HANDLE HCURSOR;
typedef HANDLE HBRUSH;
typedef HANDLE HWND;
typedef wchar_t TCHAR;
typedef char ANSICHAR;
typedef unsigned int WPARAM;
typedef long LPARAM;
typedef long LRESULT;
typedef unsigned short ATOM;
typedef LRESULT (__stdcall *WNDPROC)(HWND, UINT, WPARAM, LPARAM);
struct WNDCLASSEXW {
    UINT cbSize;
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    const wchar_t* lpszMenuName;
    const wchar_t* lpszClassName;
    HICON hIconSm;
};
struct WNDCLASSEXA {
    UINT cbSize;
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    const char* lpszMenuName;
    const char* lpszClassName;
    HICON hIconSm;
};
__declspec(dllimport) extern INT GUnicodeOS;
__declspec(dllimport) extern INT GIsEditor;
extern HINSTANCE hInstance;
extern "C" LRESULT __stdcall StaticWndProc(HWND, UINT, WPARAM, LPARAM);
extern "C" void __cdecl appMemzero(void* Dest, int Count);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) int __cdecl winGetSizeANSI(const wchar_t* str);
__declspec(dllimport) char* __cdecl winToANSI(char* ACh, const wchar_t* InUCh, int Count);
extern "C" __declspec(dllimport) HICON __stdcall LoadIconW(HINSTANCE, const wchar_t*);
extern "C" __declspec(dllimport) HICON __stdcall LoadIconA(HINSTANCE, const char*);
extern "C" __declspec(dllimport) ATOM __stdcall RegisterClassExW(const WNDCLASSEXW*);
extern "C" __declspec(dllimport) ATOM __stdcall RegisterClassExA(const WNDCLASSEXA*);
extern const char AssertFile[];
extern const char AssertW[];
extern const char AssertA[];
#define TCHAR_TO_ANSI(str) (str ? winToANSI((char*)_alloca(winGetSizeANSI(str)), str, winGetSizeANSI(str)) : 0)
extern "C" int __cdecl RegisterWindowClass(const TCHAR* Name, DWORD Style) {
    try {
        if (GUnicodeOS) {
            WNDCLASSEXW Cls;
            appMemzero(&Cls, sizeof(Cls));
            Cls.cbSize = sizeof(Cls);
            Cls.style = Style;
            Cls.lpfnWndProc = StaticWndProc;
            Cls.hInstance = hInstance;
            Cls.hIcon = GUnicodeOS
                ? LoadIconW(hInstance, (const wchar_t*)(GIsEditor ? 0x6f54 : 0x80))
                : LoadIconA(hInstance, (const char*)(GIsEditor ? 0x6f54 : 0x80));
            Cls.lpszClassName = Name;
            Cls.hIconSm = GUnicodeOS
                ? LoadIconW(hInstance, (const wchar_t*)(GIsEditor ? 0x6f54 : 0x80))
                : LoadIconA(hInstance, (const char*)(GIsEditor ? 0x6f54 : 0x80));
            if (!RegisterClassExW(&Cls))
                appFailAssert(AssertW, AssertFile, 0x1ca);
        } else {
            WNDCLASSEXA Cls;
            appMemzero(&Cls, sizeof(Cls));
            Cls.cbSize = sizeof(Cls);
            Cls.style = Style;
            Cls.lpfnWndProc = StaticWndProc;
            Cls.hInstance = hInstance;
            Cls.hIcon = GUnicodeOS
                ? LoadIconW(hInstance, (const wchar_t*)(GIsEditor ? 0x6f54 : 0x80))
                : LoadIconA(hInstance, (const char*)(GIsEditor ? 0x6f54 : 0x80));
            Cls.lpszClassName = winToANSI(
                (winGetSizeANSI(Name)==0 ? 0 : (char*)_alloca((winGetSizeANSI(Name)+7)&~7)),
                Name,
                winGetSizeANSI(Name));
            Cls.hIconSm = GUnicodeOS
                ? LoadIconW(hInstance, (const wchar_t*)(GIsEditor ? 0x6f54 : 0x80))
                : LoadIconA(hInstance, (const char*)(GIsEditor ? 0x6f54 : 0x80));
            if (!RegisterClassExA(&Cls))
                appFailAssert(AssertA, AssertFile, 0x1d8);
        }
        return 0;
    } catch (wchar_t* Err) { throw Err; }
}
