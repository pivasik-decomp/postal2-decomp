// --- repacked from src/auto/core/w254_func_10166A80.cpp (0x10166A80) ---
typedef int INT;
typedef unsigned int DWORD;
typedef unsigned short TCHAR;
struct FNameEntry {
    DWORD Index;
    DWORD Flags;
    FNameEntry* HashNext;
    TCHAR Name[1];
};
struct FMalloc {
    virtual void* Malloc(DWORD Count, const TCHAR* Tag);
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AA21C[];
    extern TCHAR D_101AA248[];
    extern FMalloc* D_101F000C;
    INT __cdecl func_1013A5F0(const TCHAR* Str);
    TCHAR* __cdecl func_1013A5B0(TCHAR* Dest, const TCHAR* Src);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AA21C); throw; } }
extern "C" FNameEntry* __cdecl func_10166A80(const TCHAR* Name, DWORD Index, DWORD Flags, FNameEntry* HashNext)
{
    guard(func_10166A80);
    FNameEntry* Entry = (FNameEntry*)D_101F000C->Malloc(0x0c + (func_1013A5F0(Name) + 1) * sizeof(TCHAR), D_101AA248);
    Entry->Index = Index;
    Entry->Flags = Flags;
    Entry->HashNext = HashNext;
    func_1013A5B0(Entry->Name, Name);
    return Entry;
    unguard;
}

// --- repacked from src/auto/core/w254_func_10166CF0.cpp (0x10166CF0) ---
struct FNameEntry_10166CF0 {
    DWORD Index;
    DWORD Flags;
    FNameEntry_10166CF0* HashNext;
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AA090[];
    extern TCHAR D_101AA0C0[];
    extern TCHAR D_101AA10C[];
    extern FNameEntry_10166CF0* D_102DD5E0[4096];
    extern FNameEntry_10166CF0** D_102E15F0;
    extern INT D_102E15F4;
    void __cdecl func_10160500(void* Ar, const TCHAR* Fmt, ...);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AA090); throw; } }
extern "C" void __cdecl func_10166CF0(void* Ar)
{
    guard(func_10166CF0);
    INT BinsUsed = 0, Count = 0;
    for (DWORD i = 0; i < 4096; i++)
    {
        if (D_102DD5E0[i] != 0)
        {
            BinsUsed++;
            for (FNameEntry_10166CF0* Hash = D_102DD5E0[i]; Hash; Hash = Hash->HashNext)
                Count++;
        }
    }
    func_10160500(Ar, D_101AA0C0, Count, BinsUsed, 4096);
    INT Memory = 0;
    for (INT i = 0; i < D_102E15F4; i++)
        if (D_102E15F0[i])
            Memory += 0x8c;
    func_10160500(Ar, D_101AA10C, Memory);
    unguard;
}

// --- repacked from src/auto/core/w254_func_10166E40.cpp (0x10166E40) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void func_10166E40(int NewNum);
};
void FArray::func_10166E40(int NewNum) {
    ArrayNum = 0;
    ArrayMax = NewNum;
    Realloc(4);
}
