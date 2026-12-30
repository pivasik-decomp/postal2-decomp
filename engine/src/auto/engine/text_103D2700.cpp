inline void* operator new(unsigned int, void* p) { return p; }
enum ENativeConstructor { EC_NativeConstructor = 0 };

class __declspec(dllimport) FGuid {
public:
    unsigned long A, B, C, D;
    FGuid(unsigned long InA, unsigned long InB, unsigned long InC, unsigned long InD);
};

class UClass;

class __declspec(dllimport) UObject {
public:
    static UClass* __cdecl StaticClass();
    static const wchar_t* __cdecl StaticConfigName();
    void StaticConstructor();
};

class __declspec(dllimport) UClass {
public:
    UClass(
        ENativeConstructor,
        unsigned long InSize,
        unsigned long InClassFlags,
        UClass* InBase,
        UClass* InWithin,
        FGuid InGuid,
        const wchar_t* InName,
        const wchar_t* InPackageName,
        const wchar_t* InClassConfigName,
        unsigned long InCastFlags,
        void (__cdecl *InClassConstructor)(void*),
        void (UObject::*InClassStaticConstructor)()
    );
};

extern "C" {
    extern UClass D_10941AA0;
    extern UClass D_10940E90;
    extern const wchar_t D_10682B32[];
    extern const wchar_t D_10747008[];
    void __cdecl D_103044A8(void*);
    void __cdecl D_1030736F();
    void __cdecl func_1063DDF0();
    int __cdecl func_105ED3D5(void (__cdecl *Func)());
}

extern "C" void __cdecl func_103D2700() {
    union {
        void (__cdecl *f)();
        void (UObject::*m)();
    } sc;
    sc.f = D_1030736F;
    new(&D_10941AA0) UClass(
        EC_NativeConstructor,
        0x3ef0,
        0xc,
        &D_10940E90,
        UObject::StaticClass(),
        FGuid(0x0u, 0x0u, 0x0u, 0x0u),
        D_10682B32,
        D_10747008,
        UObject::StaticConfigName(),
        0x4084004,
        D_103044A8,
        sc.m
    );
    func_105ED3D5(func_1063DDF0);
}
