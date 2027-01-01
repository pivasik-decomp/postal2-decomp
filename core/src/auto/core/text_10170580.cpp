// --- repacked from src/auto/core/w254_func_10170580.cpp (0x10170580) ---
extern "C" {
    extern char _D_101ADA60[];
    extern char _D_101ADA70[];
    extern char _D_101ADA80[];
    extern char _D_101ADA98[];
    extern char _D_101ADA28[];
    extern char _D_101A267C[];
    extern char _D_101A7F04[];
    extern char _D_101A0014[];
    extern void** _D_102E15F0;
    extern void* _D_101F0008;
    extern void* _D_101F1ACC;

    int __cdecl func_101629D0(const void* a);
    int __cdecl func_10161BD0(int a);
    const void* __cdecl func_10160220(const void* a, const void* b, int c);
    void __cdecl func_10160500(void* log, const void* fmt, ...);
    void* __cdecl func_10186630(void* dll, const void* name);
    void __cdecl func_101605A0(void* log, int num, const void* fmt, ...);
    void __cdecl appUnwindf(const void* fmt, ...);
}

struct FPackage10170580 {
    unsigned char pad0[0x20];
    int NameIndex;
    unsigned char pad1[0x04];
    void* DllHandle;

    void* GetDllExport(const wchar_t* ExportName, int Checked);
};

static inline const wchar_t* GetNameStr(int idx) {
    return (const wchar_t*)((char*)_D_102E15F0[idx] + 0xc);
}

void* FPackage10170580::GetDllExport(const wchar_t* ExportName, int Checked) {
    void* Result;
    try {
        if (!DllHandle) {
            if (Checked && !func_10161BD0(func_101629D0(_D_101ADA60))) {
                func_10160500(_D_101F0008, func_10160220(_D_101ADA70, _D_101A267C, 0), GetNameStr(NameIndex), ExportName);
            }
            Result = 0;
        } else {
            Result = func_10186630(DllHandle, ExportName);
            if (!Result) {
                if (Checked && !func_10161BD0(func_101629D0(_D_101ADA60))) {
                    func_10160500(_D_101F0008, func_10160220(_D_101ADA80, _D_101A267C, (int)Result), ExportName, GetNameStr(NameIndex));
                }
            } else {
                func_101605A0(_D_101F1ACC, 0x310, _D_101ADA98, ExportName, GetNameStr(NameIndex), _D_101A7F04);
            }
        }
        return Result;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101ADA28);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10170750.cpp (0x10170750) ---
typedef int INT;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct FNameEntry {
    BYTE pad[0xc];
    TCHAR Name[1];
};

struct UObj {
    BYTE pad1[0x20];
    INT NameIndex; // +0x20
    UObj* Class;   // +0x24
    TCHAR* __thiscall GetPathName(UObj* StopOuter, TCHAR* Str);
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A1860[];
    extern TCHAR D_101AA824[];
    extern TCHAR D_101AA858[];
    extern FNameEntry** D_102E15F0;
    TCHAR* __cdecl func_10165D60();
    INT __cdecl func_1013A490(TCHAR* Dest, const TCHAR* Fmt, ...);
    INT __cdecl func_1013A5F0(const TCHAR* Str);
    TCHAR* __cdecl func_1013A5B0(TCHAR* Dest, const TCHAR* Src);
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AA824); throw; } }

extern "C" TCHAR* __fastcall func_10170750(UObj* This, INT /*edx*/, TCHAR* Str)
{
    guard(func_10170750);
    TCHAR* Result = Str ? Str : func_10165D60();
    if (This)
    {
        func_1013A490(Result, D_101AA858, D_102E15F0[This->Class->NameIndex]->Name);
        This->GetPathName(0, Result + func_1013A5F0(Result));
    }
    else
    {
        func_1013A5B0(Result, D_101A1860);
    }
    return Result;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10170900.cpp (0x10170900) ---
extern "C" {
    extern void** D_102E776C;
    extern int D_102E7770;
}

extern "C" void* __cdecl func_10170900(int Index) {
    if (Index >= 0 && Index < D_102E7770) {
        return D_102E776C[Index];
    }
    return 0;
}
