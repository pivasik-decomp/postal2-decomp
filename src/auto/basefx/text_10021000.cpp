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
    extern void func_100226C0(void*);
    extern wchar_t D_1004002C[];
    extern wchar_t D_1003591E[];
    extern UClass D_10041488;
    extern UClass D_10041990;
    extern void func_10034270();
    extern int func_1002791E(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &D_10041990;
    FGuid G = { 0, 0, 0, 0 };
    D_10041488.UClass::UClass(
        EC_NativeConstructor,
        0x308,
        0x0,
        Super,
        Within,
        G,
        D_1003591E,
        D_1004002C,
        UObject::StaticConfigName(),
        0x4084004,
        func_100226C0,
        &UObject::StaticConstructor
    );
    func_1002791E(func_10034270);
}
