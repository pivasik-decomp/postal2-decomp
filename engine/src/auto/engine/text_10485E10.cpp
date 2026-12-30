struct FILETIME {
    unsigned long dwLowDateTime;
    unsigned long dwHighDateTime;
};

struct SYSTEMTIME {
    unsigned short wYear;
    unsigned short wMonth;
    unsigned short wDayOfWeek;
    unsigned short wDay;
    unsigned short wHour;
    unsigned short wMinute;
    unsigned short wSecond;
    unsigned short wMilliseconds;
};

extern "C" {
__declspec(dllimport) void* __stdcall CreateFileW(
    const wchar_t* lpFileName,
    unsigned long dwDesiredAccess,
    unsigned long dwShareMode,
    void* lpSecurityAttributes,
    unsigned long dwCreationDisposition,
    unsigned long dwFlagsAndAttributes,
    void* hTemplateFile);
__declspec(dllimport) int __stdcall GetFileTime(
    void* hFile,
    FILETIME* lpCreationTime,
    FILETIME* lpLastAccessTime,
    FILETIME* lpLastWriteTime);
__declspec(dllimport) int __stdcall FileTimeToLocalFileTime(
    const FILETIME* lpFileTime,
    FILETIME* lpLocalFileTime);
__declspec(dllimport) int __stdcall FileTimeToSystemTime(
    const FILETIME* lpFileTime,
    SYSTEMTIME* lpSystemTime);
__declspec(dllimport) int __stdcall CloseHandle(void* hObject);
}

__declspec(dllimport) int __cdecl appSprintf(wchar_t* Dest, const wchar_t* Fmt, ...);
extern const wchar_t D_1065655C[];

extern "C" void __cdecl func_10485E10(const wchar_t* Filename, wchar_t* OutBuf) {
    void* h = CreateFileW(Filename, 0x80000000UL, 3, 0, 3, 0, 0);
    if (!h) {
        return;
    }
    FILETIME ft = { 0, 0 };
    if (GetFileTime(h, 0, 0, &ft)) {
        FILETIME lft = { 0, 0 };
        if (FileTimeToLocalFileTime(&ft, &lft)) {
            SYSTEMTIME st = { 0 };
            if (FileTimeToSystemTime(&lft, &st)) {
                appSprintf(OutBuf, D_1065655C, st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute);
            }
        }
    }
    CloseHandle(h);
}
