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
class UNetConnection : public UObject {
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
    extern void D_10701046(void*);
    extern wchar_t D_1072F064[];
    extern wchar_t D_10722C1A[];
    extern UClass D_107309F8;
    extern void func_1071EEF0();
    extern int func_10718FD3(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &UNetConnection::PrivateStaticClass;
    FGuid G = { 0, 0, 0, 0 };
    D_107309F8.UClass::UClass(
        EC_NativeConstructor,
        0x3f14,
        0xc,
        Super,
        Within,
        G,
        D_10722C1A,
        D_1072F064,
        UObject::StaticConfigName(),
        0x4084004,
        D_10701046,
        &UObject::StaticConstructor
    );
    func_10718FD3(func_1071EEF0);
}
