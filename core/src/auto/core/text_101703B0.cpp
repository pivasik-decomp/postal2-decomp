// --- repacked from src/auto/core/w254_func_101703B0.cpp (0x101703B0) ---
extern "C" void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern "C" const void* _D_1019FF18;
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AB918[];

struct FPair101703B0 {
    int Key;
    int Val;
};

struct FMap101703B0 {
    int f0, f1, f2, f3, f4;
    FMap101703B0();
    ~FMap101703B0();
    FPair101703B0* Find(const int& K);
};

struct FArchBase101703B0 {
    const void* Vtbl;
    int f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15, f16, f17;
    FArchBase101703B0() {}
    ~FArchBase101703B0() {
        Vtbl = &_D_1019FF18;
    }
};

struct FArch101703B0 : public FArchBase101703B0 {
    FArch101703B0(FMap101703B0* M);
    ~FArch101703B0() {}
};

struct FArr101703B0 {
    int* Data;
    int Num;
    int Max;
    FArr101703B0() { Empty(); }
    ~FArr101703B0();
    void Empty();
    int AddItem(const int& Item);
    void Insert(int Index, int Count);
};

extern "C" FArr101703B0 __cdecl func_101703B0(int Start) {
    try {
        FMap101703B0 Map;
        FArch101703B0 Arch(&Map);
        FArr101703B0 Out;
        if (Map.Find(Start)) {
            Out.AddItem(Start);
            for (;;) {
                FPair101703B0* P = Map.Find(Start);
                if (!P->Key) break;
                int Next = P->Val;
                Start = Next;
                Out.Insert(0, 1);
                Out.Data[0] = Next;
            }
        }
        return Out;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101AB918);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10170510.cpp (0x10170510) ---
struct FName { int Index; };
struct UClass;
struct UObject {
    unsigned char pad00[0x20];
    int Name;
    UClass* Class;
};
struct UField : public UObject {
    unsigned char pad28[0x8];
    UField* HashNext;
};
struct UClass : public UObject {
    UClass* SuperClass;
    unsigned char pad2c[0x5c];
    UField* Hash[256];
};
extern "C" UClass D_102375D8;
struct FCaller : public UObject {
    UField* __thiscall Find(FName Name);
};
UField* FCaller::Find(FName Name) {
    for (UField* F = Class->Hash[Name.Index & 0xFF]; F; F = F->HashNext) {
        if (F->Name == Name.Index) {
            for (UClass* C = F->Class; C; C = C->SuperClass) {
                if (C == &D_102375D8)
                    return F;
            }
            return 0;
        }
    }
    return 0;
}
