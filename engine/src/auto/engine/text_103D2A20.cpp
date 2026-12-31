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
void InternalCtor(void*);
class UOther { public: __declspec(dllimport) static UClass* StaticClass(); };
extern const wchar_t GName_103D2A20[];
extern const wchar_t GPkg_103D2A20[];
UClass GClass_103D2A20(
    EC_NativeConstructor,
    0x74,
    0x8,
    UOther::StaticClass(),
    UObject::StaticClass(),
    FGuid(0, 0, 0, 0),
    GName_103D2A20,
    GPkg_103D2A20,
    UObject::StaticConfigName(),
    0x4084004,
    &InternalCtor,
    &UObject::StaticConstructor
);
