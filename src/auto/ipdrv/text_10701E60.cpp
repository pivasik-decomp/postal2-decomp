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
class UDownload : public UObject {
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
    extern void D_10701131(void*);
    extern void D_10701609();
    extern wchar_t D_1072F064[];
    extern wchar_t D_10721902[];
    extern UClass D_1072F790;
    extern void func_1071EEB0();
    extern int func_10718FD3(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &UDownload::PrivateStaticClass;
    union { void (*fn)(); void (UObject::*mem)(); } sc;
    sc.fn = D_10701609;
    FGuid G = { 0, 0, 0, 0 };
    D_1072F790.UClass::UClass(
        EC_NativeConstructor,
        0x4f4,
        0xc,
        Super,
        Within,
        G,
        D_10721902,
        D_1072F064,
        UObject::StaticConfigName(),
        0x4084004,
        D_10701131,
        sc.mem
    );
    func_10718FD3(func_1071EEB0);
}
