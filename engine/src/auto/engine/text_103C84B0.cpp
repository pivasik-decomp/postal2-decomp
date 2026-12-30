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
    extern UClass D_107C6838;
    extern UClass D_107C6330;
    extern const wchar_t D_10657BFA[];
    extern const wchar_t D_10747008[];
    void __cdecl D_10308544(void*);
    void __cdecl func_1063CFA0();
    int __cdecl func_105ED3D5(void (__cdecl *Func)());
}

extern "C" void __cdecl func_103C84B0() {
    new(&D_107C6838) UClass(
        EC_NativeConstructor,
        0x370,
        0x0,
        &D_107C6330,
        UObject::StaticClass(),
        FGuid(0x0u, 0x0u, 0x0u, 0x0u),
        D_10657BFA,
        D_10747008,
        UObject::StaticConfigName(),
        0x4084004,
        D_10308544,
        &UObject::StaticConstructor
    );
    func_105ED3D5(func_1063CFA0);
}
