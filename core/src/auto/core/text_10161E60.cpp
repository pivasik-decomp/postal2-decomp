// --- repacked from src/auto/core/w254_func_10161E60.cpp (0x10161E60) ---
typedef unsigned short TCHAR;
typedef int INT;
typedef int UBOOL;
extern "C" TCHAR D_101A0014[];
extern "C" TCHAR D_101A7C68[];
extern "C" void __cdecl func_101662E0(const TCHAR* Fmt, ...);
extern "C" UBOOL __cdecl func_10161E60(const TCHAR*& Str, TCHAR* Result, INT MaxLen, UBOOL UseEscape) {
    try {
        INT Len = 0;

        // Skip spaces and tabs.
        while (*Str == ' ' || *Str == '\t')
            Str++;

        if (*Str == '\"') {
            // Get quoted string.
            Str++;
            while (*Str && *Str != '\"' && (Len + 1) < MaxLen) {
                TCHAR c = *Str++;
                if (c == '\\' && UseEscape) {
                    // Get escape.
                    c = *Str++;
                    if (!c)
                        break;
                }
                Result[Len++] = c;
            }
            if (*Str == '\"')
                Str++;
        } else {
            // Get unquoted string.
            while (*Str && *Str != ' ' && *Str != '\t') {
                if ((Len + 1) < MaxLen)
                    Result[Len++] = *Str;
                Str++;
            }
        }
        Result[Len] = 0;
        return Len != 0;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101A7C68);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10162000.cpp (0x10162000) ---
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A54A4[];
    extern TCHAR D_101A7BF0[];
    extern TCHAR D_101A7C0C[];
    extern TCHAR D_101A7C14[];
    extern TCHAR D_101F0018[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    INT __cdecl func_101613A0(const TCHAR* Stream, const TCHAR* Match, TCHAR* Value, INT MaxLen);
    INT __cdecl func_1013A5E0(const TCHAR* Str1, const TCHAR* Str2);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7BF0); throw; } }
extern "C" UBOOL __cdecl func_10162000(const TCHAR* Stream, const TCHAR* Match, UBOOL& OnOff)
{
    guard(ParseUBOOL);
    TCHAR TempStr[16];
    if (func_101613A0(Stream, Match, TempStr, 16))
    {
        OnOff =
            !func_1013A5E0(TempStr, D_101A7C0C) ||
            !func_1013A5E0(TempStr, D_101A54A4) ||
            !func_1013A5E0(TempStr, D_101F0018) ||
            !func_1013A5E0(TempStr, D_101A7C14);
        return 1;
    }
    return 0;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10162150.cpp (0x10162150) ---
extern "C" {
    int appGetVarArgs(wchar_t* Dest, int Count, const wchar_t** Fmt);
    int appStrlen(const wchar_t* String);
    void* appMemcpy(void* Dest, const void* Src, int Count);
    void appFree(void* Original);
}
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    __forceinline FArray(int InNum, int ElementSize)
        : Data(0), ArrayNum(InNum), ArrayMax(InNum)
    {
        Realloc(ElementSize);
    }
    ~FArray() {
        if (Data) {
            appFree(Data);
        }
    }
};
template <typename T>
struct TArray : public FArray {
    __forceinline TArray(int InNum) : FArray(InNum, sizeof(T)) {}
    ~TArray() {}
};
struct FString : public TArray<wchar_t> {
    __forceinline FString(const wchar_t* In)
        : TArray<wchar_t>(*In ? appStrlen(In) + 1 : 0)
    {
        if (ArrayNum) {
            appMemcpy(Data, In, ArrayNum * sizeof(wchar_t));
        }
    }
};
FString Printf_10162150(const wchar_t* Fmt, ...) {
    wchar_t TempStr[4096];
    const wchar_t** pFmt = &Fmt;
    appGetVarArgs(TempStr, 4096, pFmt);
    return FString(TempStr);
}

// --- repacked from src/auto/core/w254_func_10162270.cpp (0x10162270) ---
struct Entry {
    unsigned char pad0[0x14];
    int f14;
    unsigned char pad1[0x04];
    int f1c;
    int f20;
    unsigned char pad2[0x04];
};
extern "C" void* GMutex;
extern "C" Entry* GEntries;
struct FLock {
    void* m;
    FLock(void* p);
    ~FLock();
};
struct Obj10162270 {
    int Get(int idx, int* out);
};
int Obj10162270::Get(int idx, int* out) {
    FLock lock(GMutex);
    *out = GEntries[idx].f14;
    return GEntries[idx].f20 == 0 && GEntries[idx].f1c != 0;
}

// --- repacked from src/auto/core/w254_func_10162440.cpp (0x10162440) ---
extern "C" {
    extern int D_101F0008;
    extern char D_1019FFC8[];
    extern char D_101A1D58[];
    extern char D_101A1D64[];
    extern char D_101A1D78[];
    extern char D_101A7958[];
    const wchar_t* __cdecl func_10163C70(const char*, int);
    void __cdecl func_10160500(int, const char*, ...);
    void* __cdecl func_1013A230(void*, const void*, unsigned int);
}
static inline void FailAssert(const char* Expr, const char* File, int Line) {
    func_10160500(D_101F0008, D_101A7958, func_10163C70(Expr, 0), func_10163C70(File, 0), Line);
}
struct FArray_10162440 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void func_10162440(int Index, int Count);
};
void FArray_10162440::func_10162440(int Index, int Count) {
    if (Index < 0) {
        FailAssert(D_101A1D58, D_1019FFC8, 0x210);
    }
    if (Index > ArrayNum) {
        FailAssert(D_101A1D64, D_1019FFC8, 0x211);
    }
    if (Index + Count > ArrayNum) {
        FailAssert(D_101A1D78, D_1019FFC8, 0x212);
    }
    if (Count) {
        func_1013A230((unsigned char*)Data + Index, (unsigned char*)Data + Index + Count, ArrayNum - Index - Count);
        ArrayNum -= Count;
        if ((3 * ArrayNum < 2 * ArrayMax || (ArrayMax - ArrayNum) * 1 >= 0x4000) && (ArrayMax - ArrayNum > 0x40 || ArrayNum == 0)) {
            ArrayMax = ArrayNum;
            Realloc(1);
        }
    }
}
