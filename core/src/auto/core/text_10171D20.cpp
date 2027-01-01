// --- repacked from src/auto/core/w254_func_10171D20.cpp (0x10171D20) ---
extern "C" void* _D_1019FF18[];
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AD4F0[];

struct UObj10171D20 {
    unsigned char Pad[0x1c];
    unsigned int Flags;
};

struct FArchBase10171D20 {
    void* Vtbl;
    int f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15; // 0x40
    ~FArchBase10171D20() { Vtbl = _D_1019FF18; }
};

struct FArch10171D20 : public FArchBase10171D20 {
    FArch10171D20();
};

extern "C" void SerRoot10171D20(FArch10171D20* Ar, unsigned int KeepFlags, unsigned int RequiredFlags);

extern "C" int func_10171D20(UObj10171D20** ObjPtr, unsigned int KeepFlags, int ClearPtr) {
    try {
        UObj10171D20* Obj = *ObjPtr;
        if (ClearPtr)
            *ObjPtr = 0;
        FArch10171D20 Ar;
        Obj->Flags &= ~0x40;
        SerRoot10171D20(&Ar, KeepFlags, 0x40);
        *ObjPtr = Obj;
        return !(Obj->Flags & 2);
    }
    catch (const wchar_t* Err) {
        throw Err;
    }
    catch (...) {
        appUnwindf(_D_101A0014, _D_101AD4F0);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10172090.cpp (0x10172090) ---
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* fmt, ...);
struct Obj10172090 {
    void Inner(int a, int b);
    void Outer();
};
void Obj10172090::Outer() {
    try {
        Inner(0, 0);
    } catch (wchar_t* e) {
        throw e;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10172140.cpp (0x10172140) ---
extern "C" {
    extern char D_1019FFC8[];
    extern char D_101A1D48[];
    void __cdecl func_10163010(const char*, const char*, int);
}

struct FArray {
    void** Data;
    int ArrayNum;
    int ArrayMax;
    void*& func_10172140(int c);
};

void*& FArray::func_10172140(int c) {
    if (c >= ArrayNum) {
        func_10163010(D_101A1D48, D_1019FFC8, 0x1a5);
    }
    return Data[ArrayNum - c - 1];
}
