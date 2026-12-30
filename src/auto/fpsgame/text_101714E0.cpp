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
class AGameInfo : public UObject {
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
    extern void func_101753A0(void*);
    extern wchar_t D_1019A010[];
    extern wchar_t D_1018C6A2[];
    extern UClass D_1019D808;
    extern void func_10189530();
    extern int func_1017CD66(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &AGameInfo::PrivateStaticClass;
    FGuid G = { 0, 0, 0, 0 };
    D_1019D808.UClass::UClass(
        EC_NativeConstructor,
        0x578,
        0x4,
        Super,
        Within,
        G,
        D_1018C6A2,
        D_1019A010,
        UObject::StaticConfigName(),
        0x4084004,
        func_101753A0,
        &UObject::StaticConstructor
    );
    func_1017CD66(func_10189530);
}
