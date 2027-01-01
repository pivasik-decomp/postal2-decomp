// --- repacked from src/auto/core/w254_func_101740E0.cpp (0x101740E0) ---
typedef wchar_t TCHAR;
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const TCHAR* Tag);
    virtual void* Realloc(void* Original, unsigned int Count, const TCHAR* Tag);
    virtual void Free(void* Original);
};
extern "C" FMalloc* D_101F000C;
extern "C" const TCHAR D_101A1D94[];
inline void* operator new[](unsigned int Size, const TCHAR* Tag) {
    return D_101F000C->Malloc(Size, Tag);
}
inline void operator delete(void* Ptr) {
    D_101F000C->Free(Ptr);
}
struct UObj {
    unsigned char pad00[0x4];
    int HashIndex;
};
inline unsigned int GetTypeHash(const UObj* Obj) {
    return Obj ? Obj->HashIndex : 0;
}
struct FPair {
    int HashNext;
    UObj* Key;
    int Val1;
    int Val2;
};
struct FMap {
    FPair* PairsData;
    int PairsNum;
    int PairsMax;
    int* Hash;
    int HashCount;
    void __thiscall Rehash();
};
void FMap::Rehash() {
    int* NewHash = new (D_101A1D94) int[HashCount];
    for (int i = 0; i < HashCount; i++)
        NewHash[i] = -1;
    for (int i = 0; i < PairsNum; i++) {
        FPair& P = PairsData[i];
        int iHash = GetTypeHash(P.Key) & (HashCount - 1);
        P.HashNext = NewHash[iHash];
        NewHash[iHash] = i;
    }
    delete Hash;
    Hash = NewHash;
}

// --- repacked from src/auto/core/w254_func_10173430.cpp (0x10173430) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AA694[];
}
struct UObject10173430 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void Func24();
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Call_10173430();
};
void UObject10173430::Call_10173430() {
    try {
        Func24();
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
            appUnwindf(_D_101A0014, _D_101AA694);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10173530.cpp (0x10173530) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AA668[];
}
struct UObject10173530 {
    int pad[7];
    unsigned int Flags; // 0x1c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void Call_10173530();
};
void UObject10173530::Call_10173530() {
    try {
        Flags |= 0x20000000;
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
            appUnwindf(_D_101A0014, _D_101AA668);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10173630.cpp (0x10173630) ---
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" int _D_101F7EE4;
extern "C" const wchar_t _D_101A647C[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AAA08[];
class UObj10173630 {
public:
    virtual void V0() {}
    virtual void V1() {}
    virtual void V2() {}
    virtual void V3() {}
    virtual void V4(UObj10173630* A, void* B, void* C) {}
    const wchar_t* GetFullName(wchar_t* Str) const;
    void Dispatch(UObj10173630* Obj, void* Parms, void* Result);
};
void UObj10173630::Dispatch(UObj10173630* Obj, void* Parms, void* Result) {
    try {
        int Old = _D_101F7EE4;
        _D_101F7EE4 = 1;
        if (Obj)
            this->V4(Obj, Parms, Result);
        _D_101F7EE4 = Old;
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        try {
            appUnwindf(_D_101A647C, GetFullName(0), Obj->GetFullName(0));
        }
        catch (const wchar_t* Err) {
            throw Err;
        }
        catch (...) {
            appUnwindf(_D_101A0014, _D_101AAA08);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_10173770.cpp (0x10173770) ---
struct UObject {
    char pad_00[0x14];
    int _LinkerIndex;
    void EndLoad();
};
struct FArrayObj {
    UObject** Data;
    int ArrayNum;
    int ArrayMax;
    int AddItem(UObject* const&);
    void Empty(int Slack);
};
extern "C" {
    extern int D_102E22E0;
    extern UObject* D_102E62E8;
    extern FArrayObj D_102E6D54;
    extern int D_102E6D58;
    extern const char D_101AA310[];
    extern const char D_101AB384[];
    extern const wchar_t D_101AB340[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    void __cdecl func_10163010(const char*, const char*, int);
}
extern "C" void __cdecl func_10173770()
{
    try {
        if (++D_102E22E0 == 1) {
            while (D_102E62E8) {
                D_102E6D54.AddItem(D_102E62E8);
                D_102E62E8 = (UObject*)D_102E62E8->_LinkerIndex;
            }
            for (int i = 0; i < D_102E6D58; i++) {
                D_102E6D54.Data[i]->EndLoad();
            }
            D_102E6D54.Empty(0);
            if (D_102E62E8) {
                func_10163010(D_101AB384, D_101AA310, 0x5f7);
            }
        }
        D_102E22E0--;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101AB340);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10173F20.cpp (0x10173F20) ---
struct FNameEntry {
    int Index;
    unsigned int Flags;
    FNameEntry* HashNext;
    wchar_t Name[64];
};
extern "C" {
    extern int D_102E22D4;
    extern FNameEntry** D_102E15F0;
    extern void* D_101F0008;
    extern const char D_101AA310[];
    extern const char D_101AB108[];
    extern const wchar_t D_101AB120[];
    extern const wchar_t D_101AB180[];
    extern const wchar_t D_101AB1E8[];
    extern const wchar_t D_101AB0DC[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    void __cdecl func_10163010(const char*, const char*, int);
    void* __cdecl func_1016F1E0(int, void*);
    void __cdecl func_10160500(void*, const wchar_t*, ...);
    void* __cdecl func_1017A800(void*, void*, const wchar_t*, int);
}
struct FName {
    int Index;
    FName() {}
    FName(const wchar_t* Name, int FindType);
    const wchar_t* operator*() const { return D_102E15F0[Index]->Name; }
};
struct UObject_10173F20 {
    char pad_00[0x14];
    int _LinkerIndex;
    void* Outer;
    char pad_1c[0x4];
    FName Name;

    const wchar_t* GetFullName(wchar_t* Str);
    void AddObject(int Index);
    void Register();
};
void UObject_10173F20::Register()
{
    try {
        if (!D_102E22D4) {
            func_10163010(D_101AB108, D_101AA310, 0x577);
        }
        if (!Outer) {
            return;
        }
        int OldName = Name.Index;
        Outer = func_1016F1E0(0, Outer);
        FName NewName((const wchar_t*)OldName, 1);
        Name = NewName;
        _LinkerIndex = -1;
        if (!Outer) {
            func_10160500(D_101F0008, D_101AB120, GetFullName(0));
        }
        if (!Name.Index) {
            func_10160500(D_101F0008, D_101AB180, GetFullName(0));
        }
        if (func_1017A800(0, Outer, *Name, 0)) {
            func_10160500(D_101F0008, D_101AB1E8, GetFullName(0));
        }
        AddObject(-1);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101AB0DC);
        throw;
    }
}
