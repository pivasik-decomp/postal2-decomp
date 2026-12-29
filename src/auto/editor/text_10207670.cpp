enum ENativeConstructor { EC_NativeConstructor };
class FGuid {
public:
    unsigned long A, B, C, D;
    __declspec(dllimport) FGuid(unsigned long, unsigned long, unsigned long, unsigned long);
};
class UClass;
class UObject {
public:
    __declspec(dllimport) static UClass* __cdecl StaticClass();
    __declspec(dllimport) static const wchar_t* __cdecl StaticConfigName();
    void SCtorFn();
};
extern "C" UClass D_1033D0C8;
class UClass {
public:
    __declspec(dllimport) UClass(
        ENativeConstructor, unsigned long, unsigned long, UClass*, UClass*,
        FGuid, const wchar_t*, const wchar_t*, const wchar_t*, unsigned long,
        void (*)(void*), void (UObject::*)());
};
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" {
    extern const wchar_t D_102C7E1E[];
    extern const wchar_t D_10309000[];
    void CtorFn(void*);
    extern UClass D_1033E9F0;
    void __cdecl func_102B6F60();
    int __cdecl atexit(void (__cdecl*)());
    void __cdecl func_10207670() {
        new (&D_1033E9F0) UClass(
            EC_NativeConstructor, 0x68, 0x0, &D_1033D0C8, UObject::StaticClass(),
            FGuid(0, 0, 0, 0), D_102C7E1E, D_10309000, UObject::StaticConfigName(),
            0x4084004, &CtorFn, &UObject::SCtorFn);
        atexit(func_102B6F60);
    }
}
