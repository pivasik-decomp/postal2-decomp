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
    __declspec(dllimport) void StaticConstructor();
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
    extern void func_10175590(void*);
    extern wchar_t D_1019A010[];
    extern wchar_t D_1018C66A[];
    extern UClass D_1019BEC0;
    extern UClass D_1019C3C8;
    extern void func_10189500();
    extern int func_1017CD66(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &D_1019C3C8;
    FGuid G = { 0, 0, 0, 0 };
    D_1019BEC0.UClass::UClass(
        EC_NativeConstructor,
        0x40,
        0x0,
        Super,
        Within,
        G,
        D_1018C66A,
        D_1019A010,
        UObject::StaticConfigName(),
        0x4084004,
        func_10175590,
        &UObject::StaticConstructor
    );
    func_1017CD66(func_10189500);
}
