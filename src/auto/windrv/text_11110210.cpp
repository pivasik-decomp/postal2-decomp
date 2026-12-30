enum ENativeConstructor { EC_NativeConstructor };
class FGuid {
public:
    unsigned long A, B, C, D;
    __declspec(dllimport) FGuid(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
};
class UClass;
class UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
    __declspec(dllimport) static const wchar_t* StaticConfigName();
};
class UClient : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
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
    extern void D_11101046(void*);
    extern void D_111010AA();
    extern wchar_t D_1115B004[];
    extern wchar_t D_11121BBA[];
    extern UClass D_1115B498;
    extern void func_1111F350();
    extern int func_1111B8F7(void (*)());
}
void InitClass() {
    union { void (*fn)(); void (UObject::*mem)(); } sc;
    sc.fn = D_111010AA;
    D_1115B498.UClass::UClass(
        EC_NativeConstructor,
        0xd8,
        0xc,
        UClient::StaticClass(),
        UObject::StaticClass(),
        FGuid(0, 0, 0, 0),
        D_11121BBA,
        D_1115B004,
        UObject::StaticConfigName(),
        0x4084004,
        D_11101046,
        sc.mem
    );
    func_1111B8F7(func_1111F350);
}
