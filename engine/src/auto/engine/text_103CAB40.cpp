enum ENativeConstructor { EC_NativeConstructor };
struct __declspec(dllimport) FGuid {
    unsigned long A, B, C, D;
    FGuid(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
};
class UClass;
class UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
    __declspec(dllimport) static const wchar_t* StaticConfigName();
    __declspec(dllimport) static void InternalConstructor(void* X);
    __declspec(dllimport) void StaticConstructor();
};
class __declspec(dllimport) UClass : public UObject {
public:
    UClass(ENativeConstructor, unsigned long InSize, unsigned long InClassFlags,
           UClass* InSuperClass, UClass* InWithinClass, FGuid InGuid,
           const wchar_t* InName, const wchar_t* InPackageName,
           const wchar_t* InClassConfigName, unsigned long InCastFlags,
           void(*InClassConstructor)(void*), void(UObject::*InClassStaticConstructor)());
    ~UClass();
};

extern UClass GSuper;
extern UClass GWithin;
extern const wchar_t GName_103CAB40[];
extern const wchar_t GPkg_103CAB40[];
UClass GClass_103CAB40(
    EC_NativeConstructor,
    0x188,
    0x9,
    &GSuper,
    &GWithin,
    FGuid(0, 0, 0, 0),
    GName_103CAB40,
    GPkg_103CAB40,
    UObject::StaticConfigName(),
    0x4084004,
    UObject::InternalConstructor,
    &UObject::StaticConstructor
);
