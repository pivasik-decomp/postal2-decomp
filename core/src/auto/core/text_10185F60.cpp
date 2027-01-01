// --- repacked from src/auto/core/w252_func_10186D30.cpp (0x10186D30) ---
typedef unsigned long DWORD;
typedef unsigned short WCHAR;
typedef char CHAR;
typedef int BOOL;
typedef void* HMODULE;
typedef void* HANDLE;
typedef int (__stdcall *FARPROC)();
struct OSVERSIONINFOW {
    DWORD dwOSVersionInfoSize;
    DWORD dwMajorVersion;
    DWORD dwMinorVersion;
    DWORD dwBuildNumber;
    DWORD dwPlatformId;
    WCHAR szCSDVersion[128];
};
extern "C" __declspec(dllimport) BOOL __stdcall GetVersionExW(OSVERSIONINFOW*);
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryExW(const WCHAR*, HANDLE, DWORD);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, const CHAR*);
extern "C" __declspec(dllimport) BOOL __stdcall FreeLibrary(HMODULE);
extern "C" WCHAR D_101B01B4[];
extern "C" CHAR D_101B01D4[];
extern "C" BOOL __cdecl func_10186D30() {
    OSVERSIONINFOW Info;
    BOOL Result = 0;
    Info.dwOSVersionInfoSize = sizeof(Info);
    if (GetVersionExW(&Info) && Info.dwPlatformId == 2) {
        HMODULE Lib = LoadLibraryExW(D_101B01B4, 0, 0);
        if (Lib) {
            FARPROC Fn = GetProcAddress(Lib, D_101B01D4);
            if (Fn && Fn())
                Result = 1;
            FreeLibrary(Lib);
        }
    }
    return Result;
}
