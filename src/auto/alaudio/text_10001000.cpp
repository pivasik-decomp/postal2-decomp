// --- repacked from src/auto/alaudio/w69_10001000.cpp (0x10001000) ---
enum ENativeConstructor { EC_NativeConstructor };
struct FGuid {
    unsigned int A, B, C, D;
    FGuid(unsigned int a, unsigned int b, unsigned int c, unsigned int d) : A(a), B(b), C(c), D(d) {}
};
struct UClass;
struct UObject {
    __declspec(dllimport) static UClass PrivateStaticClass;
    static UClass* StaticClass() { return &PrivateStaticClass; }
    __declspec(dllimport) static const wchar_t* StaticConfigName();
    void StaticConstructor();
};
struct UAudioSubsystem : UObject {
    __declspec(dllimport) static UClass PrivateStaticClass;
    static UClass* StaticClass() { return &PrivateStaticClass; }
};
struct UClass {
    __declspec(dllimport) UClass(
        ENativeConstructor,
        unsigned int InSize,
        unsigned int InClassFlags,
        UClass* InSuperClass,
        UClass* InWithinClass,
        FGuid InGuid,
        const wchar_t* InNameStr,
        const wchar_t* InPackageName,
        const wchar_t* InClassConfigName,
        unsigned int InFlags,
        void (*InClassConstructor)(void*),
        void (UObject::*InClassStaticConstructor)()
    );
    __declspec(dllimport) ~UClass();
};
extern const wchar_t GPackage[];
void InternalConstructor(void* X);
UClass GMyClass(
    EC_NativeConstructor,
    0x120,
    0x4,
    UAudioSubsystem::StaticClass(),
    UObject::StaticClass(),
    FGuid(0, 0, 0, 0),
    L"MyClass",
    GPackage,
    UObject::StaticConfigName(),
    0x04084004,
    &InternalConstructor,
    &UObject::StaticConstructor
);
