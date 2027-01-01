// --- repacked from src/auto/core/w254_func_10165E20.cpp (0x10165E20) ---
typedef wchar_t TCHAR;
typedef unsigned int DWORD;
extern "C" int __cdecl func_1013A5F0(const TCHAR* S);
extern "C" DWORD D_1023E6F0[];
extern "C" DWORD __cdecl func_10165E20(const TCHAR* Data) {
    int Length = func_1013A5F0(Data);
    DWORD CRC = 0xFFFFFFFF;
    for (int i = 0; i < Length; i++) {
        TCHAR C = Data[i];
        CRC = (CRC << 8) ^ D_1023E6F0[(CRC >> 24) ^ (C & 0xFF)];
        CRC = (CRC << 8) ^ D_1023E6F0[(CRC >> 24) ^ (C >> 8)];
    }
    return ~CRC;
}

// --- repacked from src/auto/core/w254_func_10165830.cpp (0x10165830) ---
typedef int INT;
typedef unsigned short TCHAR_10165830;
struct FConfigCache {
    void __thiscall Exit();
};
extern "C" {
    extern TCHAR_10165830 D_101A0014[];
    extern TCHAR_10165830 D_101A8374[];
    extern TCHAR_10165830 D_101A8390[];
    extern void* D_101F0000;
    extern FConfigCache D_101F3490;
    void __cdecl func_101605A0(void* Ar, INT Event, const TCHAR_10165830* Fmt, ...);
    void __cdecl func_101884A0();
    void __cdecl func_1017A5B0();
    void __cdecl func_101662E0(const TCHAR_10165830*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR_10165830* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A8374); throw; } }
extern "C" void __cdecl func_10165830()
{
    guard(func_10165830);
    func_101605A0(D_101F0000, 0x2fb, D_101A8390);
    func_101884A0();
    D_101F3490.Exit();
    func_1017A5B0();
    unguard;
}

// --- repacked from src/auto/core/w254_func_10165900.cpp (0x10165900) ---
extern "C" int G_101F1ACC;
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
struct FArchive {
    virtual ~FArchive();
    virtual void Serialize(void* V, int Length);
};
struct FFileManager {
    virtual void v0();
    virtual void v1();
    virtual FArchive* CreateFileReader(const wchar_t* Filename, int Flags, int Error);
};
struct FArray {
    void* Data;
    int ArrayNum;
};
int func_10165900_impl(FArray& Result, const wchar_t* Filename, FFileManager* FM) {
    try {
        FArchive* Reader = FM->CreateFileReader(Filename, 0, G_101F1ACC);
        if (!Reader)
            return 0;
        void* D = Result.Data;
        int N = Result.ArrayNum;
        Reader->Serialize(D, N);
        delete Reader;
        return 1;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10165C70.cpp (0x10165C70) ---
typedef unsigned short TCHAR_10165C70;
extern "C" {
    extern TCHAR_10165C70 D_101A0014[];
    extern TCHAR_10165C70 D_101A7A24[];
    extern INT D_101F2698;
    extern TCHAR_10165C70 D_102DAD08[256];
    void __cdecl func_101662E0(const TCHAR_10165C70*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR_10165C70* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A7A24); throw; } }
extern "C" const TCHAR_10165C70* __cdecl func_10165C70(INT Count)
{
    guard(func_10165C70);
    if (Count != D_101F2698)
    {
        for (D_101F2698 = 0; D_101F2698 < Count; D_101F2698++)
            D_102DAD08[D_101F2698] = ' ';
        D_102DAD08[Count] = 0;
    }
    return D_102DAD08;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10165D60.cpp (0x10165D60) ---
typedef unsigned short TCHAR_10165D60;
extern "C" {
    extern TCHAR_10165D60 D_101A0014[];
    extern TCHAR_10165D60 D_101A79D8[];
    extern INT D_102DAD04;
    extern TCHAR_10165D60 D_10241368[256][1024];
    void __cdecl func_101662E0(const TCHAR_10165D60*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR_10165D60* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101A79D8); throw; } }
extern "C" TCHAR_10165D60* __cdecl func_10165D60()
{
    guard(appStaticString1024);
    TCHAR_10165D60* Result = D_10241368[D_102DAD04 & 255];
    D_102DAD04++;
    *Result = 0;
    return Result;
    unguard;
}
