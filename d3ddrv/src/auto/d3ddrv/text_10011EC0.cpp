inline void* __cdecl operator new(unsigned int, void* p) { return p; }

class FGuid {
public:
    unsigned long A, B, C, D;
    __declspec(dllimport) FGuid(unsigned long InA, unsigned long InB, unsigned long InC, unsigned long InD);
};

enum ENativeConstructor { EC_NativeConstructor };

class UObject {
public:
    __declspec(dllimport) static class UClass* StaticClass();
    __declspec(dllimport) static const wchar_t* StaticConfigName();
    void Init20280();
};

class URenderDevice : public UObject {
public:
    __declspec(dllimport) static class UClass* StaticClass();
};

class UClass {
public:
    __declspec(dllimport) UClass(
        ENativeConstructor, unsigned long InSize, unsigned long InClassFlags,
        UClass* InSuperClass, UClass* InWithinClass, FGuid InGuid,
        const wchar_t* InNameStr, const wchar_t* InPackageName, const wchar_t* InClassConfigName,
        unsigned long InCastFlags, void (*InClassConstructor)(void*), void (UObject::*InClassStaticInitializer)());
    __declspec(dllimport) virtual ~UClass();
};

extern "C" unsigned char D_10043EB8[sizeof(void*)];
extern "C" const wchar_t D_1002FE22[];
extern "C" const wchar_t D_10040000[];
extern "C" void __cdecl func_10013540(void*);
extern "C" void __cdecl func_1002DED0();
extern "C" int __cdecl func_1002B0DB(void (__cdecl *)(void));

extern "C" void __cdecl func_10011EC0() {
    new ((void*)&D_10043EB8) UClass(
        EC_NativeConstructor, 0x309c8, 4,
        URenderDevice::StaticClass(), UObject::StaticClass(),
        FGuid(0, 0, 0, 0),
        D_1002FE22, D_10040000, UObject::StaticConfigName(),
        0x4084004, func_10013540, &UObject::Init20280);
    func_1002B0DB(func_1002DED0);
}
