// --- repacked from src/auto/core/w254_func_10185210.cpp (0x10185210) ---
extern "C" {
    extern wchar_t D_102F1720[256];
    extern wchar_t D_102F171E[256];
    extern int D_101F02AC;
    extern int D_101F7F24;
    extern void* D_101F9768;
    extern const wchar_t D_101B05C4[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    int __cdecl func_1013A5F0(const wchar_t*);
    __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(void*, char*, unsigned long);
    __declspec(dllimport) unsigned long __stdcall GetModuleFileNameW(void*, wchar_t*, unsigned long);
    __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int, unsigned long, const char*, int, wchar_t*, int);
}
extern "C" const wchar_t* __cdecl func_10185210()
{
    try {
        if (!D_102F1720[0]) {
            if (D_101F02AC && !D_101F7F24) {
                char Temp[256];
                GetModuleFileNameA(D_101F9768, Temp, 256);
                MultiByteToWideChar(0, 0, Temp, -1, D_102F1720, 256);
            } else {
                GetModuleFileNameW(D_101F9768, D_102F1720, 256);
            }
            int i;
            for (i = func_1013A5F0(D_102F1720) - 1; i > 0; i--) {
                if (D_102F171E[i] == '\\' || D_102F171E[i] == '/') {
                    break;
                }
            }
            D_102F1720[i] = 0;
        }
        return D_102F1720;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101B05C4);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_101857B0.cpp (0x101857B0) ---
extern "C" {
    extern int D_101F02AC;
    extern int D_101F7F24;
    extern void* D_101F0008;
    extern const wchar_t D_101AFEC0[];
    extern const wchar_t D_101AFED0[];
    extern const wchar_t D_101AFEE4[];
    extern const wchar_t D_101AFEF0[];
    extern const wchar_t D_101AFF60[];
    extern const wchar_t D_101A0A84[];
    extern const wchar_t D_101AFF68[];
    extern const wchar_t D_101AFFD8[];
    extern const wchar_t D_101AFE98[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    void __cdecl func_10163010(const wchar_t*, const wchar_t*, int);
    void __cdecl func_10160500(void*, const wchar_t*, ...);
    int __cdecl func_1013A5F0(const wchar_t*);
    wchar_t* __cdecl func_1013A5B0(wchar_t*, const wchar_t*);

    __declspec(dllimport) void* __stdcall GetActiveWindow();
    __declspec(dllimport) int __stdcall OpenClipboard(void*);
    __declspec(dllimport) int __stdcall EmptyClipboard();
    __declspec(dllimport) int __stdcall CloseClipboard();
    __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int, unsigned int, const wchar_t*, int, char*, int, const char*, int*);
    __declspec(dllimport) void* __stdcall GlobalAlloc(unsigned int, unsigned int);
    __declspec(dllimport) void* __stdcall GlobalLock(void*);
    __declspec(dllimport) int __stdcall GlobalUnlock(void*);
    __declspec(dllimport) void* __stdcall SetClipboardData(unsigned int, void*);
    __declspec(dllimport) unsigned int __stdcall GetLastError();
}
extern "C" void __cdecl func_101857B0(const wchar_t* Str)
{
    try {
        if (OpenClipboard(GetActiveWindow())) {
            if (!EmptyClipboard())
                func_10163010(D_101AFED0, D_101AFEC0, 0x1a2);
            if (D_101F02AC && !D_101F7F24) {
                int Len = WideCharToMultiByte(0, 0, Str, -1, 0, 0, 0, 0);
                void* GlobalMem = GlobalAlloc(0x2002, Len + 1);
                if (!GlobalMem)
                    func_10163010(D_101AFEE4, D_101AFEC0, 0x1a9);
                char* Data = (char*)GlobalLock(GlobalMem);
                WideCharToMultiByte(0, 0, Str, -1, Data, Len, 0, 0);
                Data[Len] = 0;
                GlobalUnlock(GlobalMem);
                if (!SetClipboardData(1, GlobalMem))
                    func_10160500(D_101F0008, D_101AFEF0, GetLastError());
            } else {
                void* GlobalMem = GlobalAlloc(0x2002, sizeof(wchar_t) * (func_1013A5F0(Str) + 1));
                if (!GlobalMem)
                    func_10163010(D_101AFEE4, D_101AFEC0, 0x1b5);
                wchar_t* Data = (wchar_t*)GlobalLock(GlobalMem);
                func_1013A5B0(Data, Str);
                GlobalUnlock(GlobalMem);
                if (!SetClipboardData(D_101F02AC ? 13 : 1, GlobalMem))
                    func_10160500(D_101F0008, D_101AFF68, D_101F02AC ? D_101AFF60 : D_101A0A84, GetLastError());
            }
            if (!CloseClipboard())
                func_10163010(D_101AFFD8, D_101AFEC0, 0x1bc);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101AFE98);
        throw;
    }
}
