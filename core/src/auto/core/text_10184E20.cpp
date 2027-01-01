// --- repacked from src/auto/core/w254_func_10184E20.cpp (0x10184E20) ---
extern "C" void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AFA18[];

extern "C" void __cdecl func_10184E20(void* P) {
    try {
        if (P) {
            func_10184E20(P);
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101AFA18);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10184ED0.cpp (0x10184ED0) ---
struct FName {
    int Index;
    FName(const wchar_t* Name, int FindType);
    FName(const FName&);
};

struct UProp1 { UProp1* Init(int, int, const wchar_t*, int); };
struct UProp2 { UProp2* Init(int, int, const wchar_t*, int); };
struct UProp3 {
    UProp3* Init(int, int, const wchar_t*, int);
    int GetVal();
};
struct UProp4 { int GetVal(); };

struct UClass {
    char Pad[0x24];
    int Field24;
    void __fastcall func_10184ED0();
};

extern "C" {
    extern const wchar_t D_101AFA6C[];
    extern const wchar_t D_101AFA90[];
    extern const wchar_t D_101AFAA4[];
    extern const wchar_t D_101AFABC[];
    extern const wchar_t D_101AFAD4[];
    extern const wchar_t D_101AFAEC[];
    extern const wchar_t D_101A2428[];
    extern const wchar_t D_101AFAFC[];
    extern const wchar_t D_101AFB14[];
    extern const wchar_t D_101AFA2C[];
    extern const wchar_t D_101A0014[];
    void __cdecl func_101662E0(const wchar_t*, const wchar_t*);
    UProp1* __cdecl func_1011BD40(int, int, FName, int);
    UProp2* __cdecl func_1011C040(int, int, FName, int);
    UProp3* __cdecl func_1011B980(int, int, FName, int);
    UProp4* __cdecl func_1011BE40(int, int, FName, int);
}

void __fastcall UClass::func_10184ED0()
{
    try {
        int Outer = Field24;
        UProp1* p1 = func_1011BD40(0x6c, Outer, FName(D_101AFA6C, 1), 4);
        if (p1) p1->Init(0, 0x30, D_101AFA90, 0x4000);

        Outer = Field24;
        UProp2* p2 = func_1011C040(0x6c, Outer, FName(D_101AFAA4, 1), 4);
        if (p2) p2->Init(0, 0x34, D_101AFA90, 0x4000);

        Outer = Field24;
        UProp2* p3 = func_1011C040(0x6c, Outer, FName(D_101AFABC, 1), 4);
        if (p3) p3->Init(0, 0x40, D_101AFA90, 0x4000);

        Outer = Field24;
        UProp2* p4 = func_1011C040(0x6c, Outer, FName(D_101AFAD4, 1), 4);
        if (p4) p4->Init(0, 0x4c, D_101AFA90, 0x4000);

        Outer = Field24;
        UProp3* p5 = func_1011B980(0x70, Outer, FName(D_101AFAEC, 1), 4);
        UProp3* s5 = p5 ? p5->Init(0, 0x58, D_101AFA90, 0x4000) : 0;
        UProp2* p6 = func_1011C040(0x6c, (int)s5, FName(D_101A2428, 1), 4);
        *(int*)((int)s5 + 0x6c) = p6 ? ((UProp3*)p6)->GetVal() : 0;

        Outer = Field24;
        UProp3* p7 = func_1011B980(0x70, Outer, FName(D_101AFAFC, 1), 4);
        UProp3* s7 = p7 ? p7->Init(0, 0x64, D_101AFA90, 0x4000) : 0;
        UProp4* p8 = func_1011BE40(0x6c, (int)s7, FName(D_101AFB14, 1), 4);
        *(int*)((int)s7 + 0x6c) = p8 ? p8->GetVal() : 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        func_101662E0(D_101A0014, D_101AFA2C);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_101851A0.cpp (0x101851A0) ---
typedef wchar_t TCHAR;
extern "C" const TCHAR D_1019FF84[];
extern "C" int __cdecl func_1013A5E0(const TCHAR* A, const TCHAR* B);
struct FString {
    TCHAR* Data;
    int ArrayNum;
    int ArrayMax;
    const TCHAR* operator*() const { return ArrayNum ? Data : D_1019FF84; }
};
extern "C" int __cdecl func_101851A0(const void* A, const void* B) {
    return func_1013A5E0(**(*(FString**)A), **(*(FString**)B));
}
