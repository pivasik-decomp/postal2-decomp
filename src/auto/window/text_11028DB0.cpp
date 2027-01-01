// --- repacked from src/auto/window/w142_11028DB0.cpp (0x11028DB0) ---
extern "C" __declspec(dllimport, nothrow) int __stdcall RegisterWindowMessageW(const wchar_t* lpString);
extern "C" __declspec(dllimport, nothrow) int __stdcall RegisterWindowMessageA(const char* lpString);
__declspec(dllimport) extern int GUnicodeOS;
__declspec(dllimport) int __cdecl winGetSizeANSI(const wchar_t* Str);
__declspec(dllimport) char* __cdecl winToANSI(char* ACh, const wchar_t* In, int Count);
extern "C" void* _alloca(unsigned int);
#define appAlloca(size) (((size)==0) ? 0 : _alloca(((size)+7)&~7))
struct __declspec(dllimport) FString {
    char pad[0x0c];
    FString(const wchar_t* S);
    ~FString();
};
struct WWindow {
    char pad00[0x38];
    WWindow(int A, int B);
    virtual ~WWindow();
};
struct FNotifyHook {
    virtual void NotifyDestroy(void* Src);
};
struct WBase : public WWindow, public FNotifyHook { WBase(int A, int B) : WBase(A, B) {} };
struct W_11028DB0 : public WBase {
    char pad40[0x260];
    int Msg;
    int Arg;
    FString Title;
    W_11028DB0(const wchar_t* InTitle, int InArg, int A, int B);
};
W_11028DB0::W_11028DB0(const wchar_t* InTitle, int InArg, int A, int B)
    : WBase(A, B)
    , Msg(GUnicodeOS ? RegisterWindowMessageW(L"Unreal") : RegisterWindowMessageA(winToANSI((char*)appAlloca(winGetSizeANSI(L"Unreal")), L"Unreal", winGetSizeANSI(L"Unreal"))))
    , Arg(InArg)
    , Title(InTitle)
{}
