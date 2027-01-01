// --- repacked from src/auto/window/w137_11035BF0.cpp (0x11035BF0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void* hWnd, int nCmdShow);
extern "C" __declspec(dllimport) int __stdcall SetForegroundWindow(void* hWnd);
struct __declspec(dllimport) FOutputDevice { void __cdecl Logf(const wchar_t* Fmt, ...); };
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) extern void __cdecl appRequestExit(int Force);
struct WLog { virtual void Exec(const wchar_t* Cmd, void* Ar); };
struct WItem { char pad[0x3c]; int Data; };
extern WItem* GActiveItem;
struct W_11035BF0 {
    void* vtbl;
    void* hWnd;
    char pad[0x88];
    WLog* Log;
    void OnCommand(int Command);
};
void W_11035BF0::OnCommand(int Command) {
    guard(W_11035BF0::OnCommand);
    if (Command == 0x9c44 || Command == 0x9c45) {
        GLog->Logf(L"Exit %s", Command == 0x9c44 ? L"A" : L"B");
        appRequestExit(0);
    } else if (Command == 0x9c46 || Command == 0x9c47) {
        if (Log) {
            Log->Exec(L"Cmd", GActiveItem ? (void*)&GActiveItem->Data : 0);
        }
    } else if (Command == 0x9c42) {
        ShowWindow(hWnd, 1);
        SetForegroundWindow(hWnd);
    }
    unguard;
}
