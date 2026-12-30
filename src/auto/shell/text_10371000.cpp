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
class UCameraEffect : public UObject {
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
    extern void func_10371B90(void*);
    extern void __fastcall func_103724B0(void*, void*);
    extern wchar_t D_10387008[];
    extern wchar_t D_1037F466[];
    extern UClass D_10388260;
    extern void func_1037E4D0();
    extern int func_10372C48(void (*)());
}
void InitClass() {
    UClass* Within = &UObject::PrivateStaticClass;
    UClass* Super = &UCameraEffect::PrivateStaticClass;
    union { void (__fastcall *fn)(void*, void*); void (UObject::*mem)(); } sc;
    sc.fn = func_103724B0;
    FGuid G = { 0, 0, 0, 0 };
    D_10388260.UClass::UClass(
        EC_NativeConstructor,
        0x60,
        0x0,
        Super,
        Within,
        G,
        D_1037F466,
        D_10387008,
        UObject::StaticConfigName(),
        0x4084004,
        func_10371B90,
        sc.mem
    );
    func_10372C48(func_1037E4D0);
}
