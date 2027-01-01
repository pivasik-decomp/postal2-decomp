// --- repacked from src/auto/core/w254_func_10172C20.cpp (0x10172C20) ---
extern "C" void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t* __cdecl func_10160220(const wchar_t* Key, const wchar_t* Section, int bForce);
extern "C" void __cdecl func_101755C0(int Flags, const wchar_t* Err, const wchar_t* Fmt, ...);
extern "C" int __cdecl func_1013A5F0(const wchar_t* S);
extern "C" void __cdecl func_1016E0B0();
extern "C" void __cdecl func_1016F620();
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AC3EC[];
extern "C" const wchar_t _D_101AC420[];
extern "C" const wchar_t _D_101A267C[];
extern "C" wchar_t** _D_102E15F0;

struct FObj10172C20 {
    int p00[8];
    int NameIdx;
    int p24;
    void* Class;
    void Link();
};

extern "C" FObj10172C20* __cdecl func_10170A00(FObj10172C20* Class, const wchar_t* Name, int LoadFlags, void* A, void* B);

extern "C" void* __cdecl func_10172C20(FObj10172C20* Class, const wchar_t* Name, int LoadFlags) {
    try {
        if (!func_1013A5F0(Name)) return 0;
        void* Res;
        func_1016E0B0();
        try {
            if (!Name) Name = _D_102E15F0[Class->NameIdx] + 6;
            FObj10172C20* Obj = func_10170A00(Class, Name, LoadFlags | 8, 0, 0);
            if (!Obj) return 0;
            if (!(LoadFlags & 0x10)) Obj->Link();
            Res = Obj->Class;
            func_1016F620();
        } catch (const wchar_t* Err) {
            func_1016F620();
            func_101755C0(LoadFlags, Err, func_10160220(_D_101AC420, _D_101A267C, 0), Err);
            Res = 0;
        }
        return Res;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101AC3EC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10172DC0.cpp (0x10172DC0) ---
extern "C" const wchar_t S_FMT[];
extern "C" const wchar_t S_FUNC[];
extern "C" void appUnwindf(const wchar_t* Fmt, ...);

struct FString {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FString(const wchar_t* In);
    ~FString();
};
struct Obj10172DC0 {
    int Inner(const FString* S);
    int Outer(const wchar_t* S);
};
int Obj10172DC0::Outer(const wchar_t* S) {
    try {
        FString Str(S);
        return Inner(&Str);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(S_FMT, S_FUNC);
        throw;
    }
}

// --- repacked from src/auto/core/w254_func_10172E90.cpp (0x10172E90) ---
extern "C" {
    extern char _D_101AA310[];
    extern char _D_101A23C4[];
    extern char _D_101A5490[];
    extern char _D_101ACD00[];
    extern char _D_101A0014[];
    extern void** _D_102E15F0;

    void __cdecl func_10163010(const void* expr, const void* file, int line);
    void __cdecl func_1013A5B0(wchar_t* dst, const wchar_t* src);
    int __cdecl func_1013A5F0(const wchar_t* s);
    int __cdecl func_1013A490(wchar_t* dst, const void* fmt, ...);
    wchar_t* __cdecl func_1013A700(wchar_t* dst, const wchar_t* src, int maxLen);
    wchar_t* __cdecl func_1013A4F0(wchar_t* dst, const wchar_t* src);
    void* __cdecl func_1017A800(void* cls, void* outer, const wchar_t* name, int exact);
    void __cdecl appUnwindf(const void* fmt, ...);
}

struct FName10172E90 {
    int Index;
    FName10172E90* Ctor(const wchar_t* Name, int FindType);
};

struct UClass10172E90 {
    unsigned char pad0[0x20];
    int NameIndex;
    unsigned char pad1[0x468];
    int ClassUnique;
};

static inline int appIsDigit(int c) { return c >= '0' && c <= '9'; }

extern "C" FName10172E90* __cdecl MakeUniqueObjectName(FName10172E90* Result, void* Parent, UClass10172E90* Class) {
    try {
        if (!Class) {
            func_10163010(_D_101A23C4, _D_101AA310, 0xca2);
        }
        wchar_t Base[64];
        wchar_t Test[64];
        wchar_t Number[64];

        func_1013A5B0(Base, (const wchar_t*)((char*)_D_102E15F0[Class->NameIndex] + 0xc));
        wchar_t* End = Base + func_1013A5F0(Base);
        while (End > Base) {
            wchar_t c = End[-1]; if (c >= '0' && c <= '9') End--; else break;
        }
        *End = 0;

        do {
            func_1013A490(Number, _D_101A5490, Class->ClassUnique++);
            func_1013A700(Test, Base, 0x3f - func_1013A5F0(Number));
            func_1013A4F0(Test, Number);
        } while (func_1017A800(0, Parent, Test, 0));

        Result->Ctor(Test, 1);
        return Result;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(_D_101A0014, _D_101ACD00);
        throw;
    }
}
