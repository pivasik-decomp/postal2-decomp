enum ENativeConstructor { EC_NativeConstructor };
class FGuid {
public:
    unsigned long A, B, C, D;
};
class UClass;
class UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    __declspec(dllimport) static const wchar_t* StaticConfigName();
    friend void InitClass();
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
    extern void func_10175380(void*);
    extern void __fastcall func_101782C0(void*, void*);
    extern wchar_t D_1019A010[];
    extern wchar_t D_1018C2C6[];
    extern UClass D_1019B9B0;
    extern UClass D_1019EC28;
    extern void func_101894D0();
    extern int func_1017CD66(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &D_1019EC28;
    union { void (__fastcall *fn)(void*, void*); void (UObject::*mem)(); } sc;
    sc.fn = func_101782C0;
    FGuid G = { 0, 0, 0, 0 };
    D_1019B9B0.UClass::UClass(
        EC_NativeConstructor,
        0x400,
        0x0,
        Super,
        Within,
        G,
        D_1018C2C6,
        D_1019A010,
        UObject::StaticConfigName(),
        0x4084004,
        func_10175380,
        sc.mem
    );
    func_1017CD66(func_101894D0);
}
