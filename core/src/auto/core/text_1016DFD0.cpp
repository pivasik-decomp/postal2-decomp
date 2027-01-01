// --- repacked from src/auto/core/w254_func_1016DFD0.cpp (0x1016DFD0) ---
typedef int INT;
typedef int UBOOL;
typedef unsigned short TCHAR;
typedef unsigned char BYTE;
struct UObj {
    BYTE pad[0x1c];
    unsigned int Flags;
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AD51C[];
    void __cdecl func_101662E0(const TCHAR*, ...);
    UBOOL __cdecl func_10171D20(UObj**, void*, void*);
    void __cdecl func_101738C0(void);
}
#define guard(func) { try {
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AD51C); throw; } }
extern "C" UBOOL __cdecl func_1016DFD0(UObj** pObj, void* a2, void* a3)
{
    guard(func_1016DFD0);
    if (!((*pObj)->Flags & 0x4000000) && !func_10171D20(pObj, a2, a3))
    {
        func_101738C0();
        return 1;
    }
    return 0;
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016E0B0.cpp (0x1016E0B0) ---
struct ULinker {
    BYTE pad[0x90];
    INT Extra; // +0x90
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101AA310[];
    extern TCHAR D_101AB384[];
    extern TCHAR D_101AC480[];
    extern TCHAR D_101AC4B0[];
    extern INT D_102E22DC;
    extern INT D_102E62E8;
    extern ULinker** D_102E7784;
    extern INT D_102E7788;
    void __cdecl func_10163010(const TCHAR* Expr, const TCHAR* File, INT Line);
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AC480); throw; } }
extern "C" void __cdecl func_1016E0B0()
{
    guard(func_1016E0B0);
    if (++D_102E22DC == 1)
    {
        if (D_102E62E8)
            func_10163010(D_101AB384, D_101AA310, 0x9f3);
        for (INT i = 0; i < D_102E7788; i++)
        {
            if (!D_102E7784[i]->Extra)
                func_10163010(D_101AC4B0, D_101AA310, 0x9f5);
        }
    }
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016E1D0.cpp (0x1016E1D0) ---
struct FNameEntry {
    BYTE pad[0xc];
    TCHAR Name[1];
};
struct UPackage {
    BYTE pad1[0x18];
    INT Outer;     // +0x18
    INT pad2;      // +0x1c
    INT NameIndex; // +0x20
    INT pad3;      // +0x24
    void* Dll;     // +0x28
    INT Attempted; // +0x2c
};
extern "C" {
    extern TCHAR D_101A0014[];
    extern TCHAR D_101A0A8C[];
    extern TCHAR D_101A7F04[];
    extern TCHAR D_101AB6E8[];
    extern TCHAR D_101AB71C[];
    extern void* D_101F0000;
    extern FNameEntry** D_102E15F0;
    extern INT D_102E22D8;
    const TCHAR* __cdecl func_10185210(const TCHAR* Name);
    INT __cdecl func_1013A490(TCHAR* Dest, const TCHAR* Fmt, ...);
    void* __cdecl func_10186780(const TCHAR* Filename);
    void __cdecl func_101605A0(void* Ar, INT Event, const TCHAR* Fmt, ...);
    void __cdecl func_10173770();
    void __cdecl func_101662E0(const TCHAR*, ...);
}
#define unguard \
    } catch (TCHAR* Err) { throw Err; } \
    catch (...) { func_101662E0(D_101A0014, D_101AB6E8); throw; } }
extern "C" void __cdecl func_1016E1D0(UPackage* Pkg)
{
    guard(func_1016E1D0);
    if (!Pkg->Dll && !Pkg->Outer && !Pkg->Attempted)
    {
        TCHAR Tmp[256];
        func_1013A490(Tmp, D_101A0A8C, func_10185210(D_102E15F0[Pkg->NameIndex]->Name));
        Pkg->Attempted = 1;
        D_102E22D8 = 0;
        Pkg->Dll = func_10186780(Tmp);
        D_102E22D8 = 1;
        if (Pkg->Dll)
        {
            func_101605A0(D_101F0000, 0x2f8, D_101AB71C, D_102E15F0[Pkg->NameIndex]->Name, D_101A7F04);
            func_10173770();
        }
    }
    unguard;
}

// --- repacked from src/auto/core/w254_func_1016ECB0.cpp (0x1016ECB0) ---
struct FItem {
    char Pad[0xc];
    int Value; // 0xc
};
extern "C" int __cdecl func_1016ECB0(const FItem* A, const FItem* B) {
    return B->Value - A->Value;
}
