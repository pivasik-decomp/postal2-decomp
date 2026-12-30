extern int GIsRequestingExit;
extern "C" __declspec(dllimport) void __stdcall PostQuitMessage(int nExitCode);
extern void* GError;
extern void __cdecl Logf(void* Log, const wchar_t* Fmt);

int __stdcall CtrlCHandler(unsigned int) {
    if (!GIsRequestingExit) {
        PostQuitMessage(0);
        GIsRequestingExit = 1;
        return 1;
    }
    Logf(GError, L"Forced exit");
    return 1;
}
