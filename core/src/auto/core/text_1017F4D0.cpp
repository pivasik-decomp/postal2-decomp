// --- repacked from src/auto/core/w254_func_1017FB30.cpp (0x1017FB30) ---
typedef int INT;
typedef int UBOOL;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct UClass {
    UBOOL __thiscall IsChildOf(UClass* SomeBase);
};

struct UObj {
    BYTE pad[0x24];
    UClass* Class;
};

struct UPropBase {
    const TCHAR* __thiscall ImportText(const TCHAR* Buffer, BYTE* Data, INT PortFlags);
};

struct UClassProp : UPropBase {
    BYTE pad[0x6f]; // UPropBase empty size 1
    UClass* MetaClass;
    const TCHAR* __thiscall ImportText(const TCHAR* Buffer, BYTE* Data, INT PortFlags);
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AE980[];
    extern UClass D_10236BC8;
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AE980); throw; } }

const TCHAR* __thiscall UClassProp::ImportText(const TCHAR* Buffer, BYTE* Data, INT PortFlags)
{
    guard(UClassProperty::ImportText);
    const TCHAR* Result = UPropBase::ImportText(Buffer, Data, PortFlags);
    if (Result)
    {
        UObj** pObj = (UObj**)Data;
        if (*pObj)
        {
            if ((*pObj)->Class != &D_10236BC8 || !((UClass*)(*pObj))->IsChildOf(MetaClass))
                *pObj = 0;
        }
    }
    return Result;
    unguard;
}

// --- repacked from src/auto/core/w254_func_1017FED0.cpp (0x1017FED0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    float appAtof(const wchar_t* Str);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE654[];
}
struct UProp1017FED0 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    const wchar_t* ImportText(const wchar_t* Buffer, float* Data, int PortFlags);
};
const wchar_t* UProp1017FED0::ImportText(const wchar_t* Buffer, float* Data, int PortFlags) {
    try {
        *Data = appAtof(Buffer);
        while (*Buffer && *Buffer != L',' && *Buffer != L')' && *Buffer != L'\r' && *Buffer != L'\n') {
            Buffer++;
        }
        return Buffer;
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE654); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_10180030.cpp (0x10180030) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    int appAtoi(const wchar_t* Str);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AE138[];
}
struct UProp10180030 {
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    const wchar_t* ImportText(const wchar_t* Buffer, int* Data, int PortFlags);
};
const wchar_t* UProp10180030::ImportText(const wchar_t* Buffer, int* Data, int PortFlags) {
    try {
        if (*Buffer == L'-' || (*Buffer >= L'0' && *Buffer <= L'9')) {
            *Data = appAtoi(Buffer);
        }
        while (*Buffer == L'-' || (*Buffer >= L'0' && *Buffer <= L'9')) {
            Buffer++;
        }
        return Buffer;
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AE138); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_101802A0.cpp (0x101802A0) ---
extern "C" const wchar_t* ReadToken(const wchar_t* Buffer, wchar_t* Result, int MaxLen, int InSub);
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AEAC0[];

struct FName101802A0 {
    int Index;
    FName101802A0(const wchar_t* Name, int FindType);
};

class UProp101802A0 {
public:
    const wchar_t* GetFullName(wchar_t* Str) const;
    const wchar_t* ImportText(const wchar_t* Buffer, unsigned char* Data, int PortFlags) const;
};

const wchar_t* UProp101802A0::ImportText(const wchar_t* Buffer, unsigned char* Data, int PortFlags) const {
    try {
        wchar_t Temp[1024];
        Buffer = ReadToken(Buffer, Temp, 1024, 0);
        if (!Buffer)
            return 0;
        *(FName101802A0*)Data = FName101802A0(Temp, 1);
        return Buffer;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A3614, GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AEAC0);
            throw;
        }
    }
}
