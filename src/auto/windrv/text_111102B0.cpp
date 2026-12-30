enum ENativeConstructor { EC_NativeConstructor };
class FGuid {
public:
    unsigned long A, B, C, D;
    __declspec(dllimport) FGuid(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
};
class UClass;
class UObject {
public:
    __declspec(dllimport) void StaticConstructor();
    __declspec(dllimport) static const wchar_t* StaticConfigName();
};
class UViewport : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
class UClass {
public:
    __declspec(dllimport) UClass(
        ENativeConstructor,
        unsigned long InSize,
        unsigned long InClassFlags,
        UClass* InSuperClass,
        UClass* InWithinClass,
        FGuid InGuid,
        const wchar_t* InNameStr,
        const wchar_t* InPackageName,
        const wchar_t* InClassConfigName,
        unsigned long InFlags,
        void (*InClassConstructor)(void*),
        void (UObject::*InClassStaticConstructor)()
    );
};
extern "C" {
    extern void D_111010EB(void*);
    extern wchar_t D_1115B004[];
    extern wchar_t D_11122756[];
    extern UClass D_1115B498;
    extern UClass D_1115BAE8;
    extern void func_1111F360();
    extern int func_1111B8F7(void (*)());
}
void InitClass() {
    D_1115BAE8.UClass::UClass(
        EC_NativeConstructor,
        0x1fc,
        0x8,
        UViewport::StaticClass(),
        &D_1115B498,
        FGuid(0, 0, 0, 0),
        D_11122756,
        D_1115B004,
        UObject::StaticConfigName(),
        0x4084004,
        D_111010EB,
        &UObject::StaticConstructor
    );
    func_1111B8F7(func_1111F360);
}
