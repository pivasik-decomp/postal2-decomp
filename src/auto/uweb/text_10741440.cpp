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
    extern void D_1074110E(void*);
    extern wchar_t D_10751000[];
    extern wchar_t D_1074DB6E[];
    extern UClass D_10751340;
    extern void func_1074AFA0();
    extern int func_107472DD(void (*)());
}
void InitClass() {
    UClass* ObjCls = &UObject::PrivateStaticClass;
    FGuid G = { 0, 0, 0, 0 };
    D_10751340.UClass::UClass(
        EC_NativeConstructor,
        0x5c,
        0x0,
        ObjCls,
        ObjCls,
        G,
        D_1074DB6E,
        D_10751000,
        UObject::StaticConfigName(),
        0x4084004,
        D_1074110E,
        &UObject::StaticConstructor
    );
    func_107472DD(func_1074AFA0);
}
