// --- repacked from src/auto/core/w254_func_1016ECF0.cpp (0x1016ECF0) ---
struct FOutDev1016ECF0 {
    void Logf(const wchar_t* Fmt, ...);
};
extern "C" FOutDev1016ECF0* _D_101F0008;
extern "C" void appUnwindf(const wchar_t* Fmt, ...);
extern "C" const wchar_t _D_101AA8A8[];
extern "C" const wchar_t _D_101A3614[];
extern "C" const wchar_t _D_101A0014[];
extern "C" const wchar_t _D_101AA864[];

class UObj1016ECF0 {
public:
    int Index;                 // +0x04
    unsigned char Pad[0x14];
    unsigned int ObjectFlags;  // +0x1c
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11(); // +0x2c
    const wchar_t* GetFullName(wchar_t* Str) const;
    int ConditionalBeginDestroy();
};

int UObj1016ECF0::ConditionalBeginDestroy() {
    try {
        if (Index != -1 && !(ObjectFlags & 0x00800000)) {
            ObjectFlags |= 0x00800000;
            ObjectFlags &= ~0x80000000;
            V11();
            if (!(ObjectFlags & 0x80000000))
                _D_101F0008->Logf(_D_101AA8A8, GetFullName(0));
            return 1;
        }
        return 0;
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
            appUnwindf(_D_101A0014, _D_101AA864);
            throw;
        }
    }
}

// --- repacked from src/auto/core/w254_func_1016EE80.cpp (0x1016EE80) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern struct FOutDev* _D_101F0008;
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AA998[];
    extern const wchar_t _D_101AA950[];
}
struct FOutDev { void Logf(const wchar_t* Fmt, ...); };
struct UObj1016EE80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void PostLoad(); // 0x28
    int pad[6];
    unsigned int Flags; // 0x1c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ConditionalPostLoad();
};
void UObj1016EE80::ConditionalPostLoad() {
    try {
        if (Flags & 0x1000000) {
            Flags &= ~0x21000000;
            PostLoad();
            if (!(Flags & 0x20000000)) {
                _D_101F0008->Logf(_D_101AA998, GetFullName(0));
            }
        }
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AA950); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1016EFC0.cpp (0x1016EFC0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    void appFailAssert(const char* Expr, const char* File, int Line);
    extern struct UObj1016EFC0** _D_102E6D54;
    extern int _D_102E6D58;
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const char _D_101AA310[];
    extern const char _D_101AA930[];
    extern const wchar_t _D_101AA8E8[];
}
struct UObj1016EFC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void Destroy(); // 0x58
    int Index; // 0x04
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void ConditionalDestroy();
};
void UObj1016EFC0::ConditionalDestroy() {
    try {
        if (Index == -1) {
            int i;
            for (i = 0; i < _D_102E6D58; i++) {
                if (_D_102E6D54[i] == this) break;
            }
            if (i == _D_102E6D58) appFailAssert(_D_101AA930, _D_101AA310, 0x17c);
            Destroy();
        }
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AA8E8); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1016F110.cpp (0x1016F110) ---
extern "C" void* GLog;
extern "C" const wchar_t S_MSG[];
extern "C" void LogErr(void* log, int code, const wchar_t* msg);
struct Obj1016F110 {
    unsigned char pad[0x18];
    unsigned int Flags;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    void Run();
};
void Obj1016F110::Run() {
    if (!(Flags & 0x10000000u)) {
        Flags |= 0x10000000u;
        try {
            v18();
        } catch (...) {
            LogErr(GLog, 0x2fb, S_MSG);
        }
    }
}

// --- repacked from src/auto/core/w254_func_1016F1B0.cpp (0x1016F1B0) ---
struct FMemCount {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void CountBytes(int Current, int Max); // 0x14
};

struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void func_1016F1B0(FMemCount& Ar);
};

void FArray::func_1016F1B0(FMemCount& Ar) {
    Ar.CountBytes(ArrayNum * 4, ArrayMax * 4);
}
