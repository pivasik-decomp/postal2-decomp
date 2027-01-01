// --- repacked from src/auto/core/w254_func_1016FFF0.cpp (0x1016FFF0) ---
typedef int INT;
typedef unsigned int DWORD;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;

struct FString {
    FString& __thiscall operator=(const TCHAR* S);
};

struct UObj {
    BYTE pad[0x34];
    FString Str;
    BYTE pad2[0xb]; // total sizeof == 0x40
    void* __cdecl operator new(unsigned int Size, void* Outer, void* Name, DWORD Flags);
    __thiscall UObj(void* Arg);
};

extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101ADB58[];
    extern TCHAR D_1019FF84[];
    void __cdecl func_101662E0(const TCHAR*, ...);
}

#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101ADB58); throw; } }

extern "C" UObj* __stdcall func_1016FFF0(
    void* a1, void* a2, void* a3, void* a4, DWORD a5,
    void* a6, void* a7, const TCHAR** a8, void* a9, void* a10)
{
    guard(func_1016FFF0);
    UObj* Obj = new(a3, a4, a5) UObj(D_1019FF84);
    Obj->Str = *a8;
    return Obj;
    unguard;
}

// --- repacked from src/auto/core/w252_func_101700D0.cpp (0x101700D0) ---
struct FNameEntry {
    int pad;
    unsigned int Hash;
};
struct FName {
    FNameEntry *Entry;
};
struct Val8 {
    int a, b;
};
struct TPair16 {
    int HashNext;
    FNameEntry *Key;
    Val8 Value;
};
struct TMap16 {
    TPair16 *Pairs;
    int Num;
    int Max;
    int *Hash;
    int HashCount;
    Val8 *Find(const FName &Key) const;
};
Val8 *TMap16::Find(const FName &Key) const {
    unsigned int h = Key.Entry ? Key.Entry->Hash : 0;
    int iHash = h & (HashCount - 1);
    for (int i = Hash[iHash]; i != -1; i = Pairs[i].HashNext) {
        if (Pairs[i].Key == Key.Entry)
            return &Pairs[i].Value;
    }
    return 0;
}
