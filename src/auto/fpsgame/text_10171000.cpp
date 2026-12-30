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
class UCommandlet : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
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
    extern void func_10175600(void*);
    extern wchar_t D_1019A010[];
    extern wchar_t D_1018C20A[];
    extern UClass D_1019B4A0;
    extern void func_101894C0();
    extern int func_1017CD66(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &UCommandlet::PrivateStaticClass;
    FGuid G = { 0, 0, 0, 0 };
    D_1019B4A0.UClass::UClass(
        EC_NativeConstructor,
        0x1dc,
        0x8,
        Super,
        Within,
        G,
        D_1018C20A,
        D_1019A010,
        UObject::StaticConfigName(),
        0x4084004,
        func_10175600,
        &UObject::StaticConstructor
    );
    func_1017CD66(func_101894C0);
}
