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
    extern UClass D_107C26D0;
    extern UClass D_107C21C8;
    extern const wchar_t D_10657A7A[];
    extern const wchar_t D_10747008[];
    void __cdecl D_10309D86(void*);
    void __cdecl func_1063CEA0();
    int __cdecl func_105ED3D5(void (__cdecl *Func)());
}

extern "C" void __cdecl func_103C7AB0() {
    new(&D_107C26D0) UClass(
        EC_NativeConstructor,
        0x3b8,
        0x0,
        &D_107C21C8,
        UObject::StaticClass(),
        FGuid(0x0u, 0x0u, 0x0u, 0x0u),
        D_10657A7A,
        D_10747008,
        UObject::StaticConfigName(),
        0x4084004,
        D_10309D86,
        &UObject::StaticConstructor
    );
    func_105ED3D5(func_1063CEA0);
}
