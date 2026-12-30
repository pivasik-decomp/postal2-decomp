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
    extern UClass D_107B6798;
    extern UClass D_107B76B8;
    extern const wchar_t D_1065760E[];
    extern const wchar_t D_10747008[];
    void __cdecl D_10309BC4(void*);
    void __cdecl func_1063D0A0();
    int __cdecl func_105ED3D5(void (__cdecl *Func)());
}

extern "C" void __cdecl func_103C8EB0() {
    new(&D_107B6798) UClass(
        EC_NativeConstructor,
        0x440,
        0x800,
        &D_107B76B8,
        UObject::StaticClass(),
        FGuid(0x0u, 0x0u, 0x0u, 0x0u),
        D_1065760E,
        D_10747008,
        UObject::StaticConfigName(),
        0x4084004,
        D_10309BC4,
        &UObject::StaticConstructor
    );
    func_105ED3D5(func_1063D0A0);
}
