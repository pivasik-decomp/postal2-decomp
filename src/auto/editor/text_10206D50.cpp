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
    __declspec(dllimport) void StaticConstructor();
};
class UCommandlet : public UObject { public: __declspec(dllimport) static UClass* __cdecl StaticClass(); };
class UClass {
public:
    __declspec(dllimport) UClass(
        ENativeConstructor, unsigned long, unsigned long, UClass*, UClass*,
        FGuid, const wchar_t*, const wchar_t*, const wchar_t*, unsigned long,
        void (*)(void*), void (UObject::*)());
};
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" {
    extern const wchar_t D_102BFB32[];
    extern const wchar_t D_10309000[];
    void CtorFn(void*);
    extern UClass D_1030FE58;
    void __cdecl func_102B6E80();
    int __cdecl atexit(void (__cdecl*)());
    void __cdecl func_10206D50() {
        new (&D_1030FE58) UClass(
            EC_NativeConstructor, 0x1dc, 0x8, UCommandlet::StaticClass(), UObject::StaticClass(),
            FGuid(0, 0, 0, 0), D_102BFB32, D_10309000, UObject::StaticConfigName(),
            0x4084004, &CtorFn, &UObject::StaticConstructor);
        atexit(func_102B6E80);
    }
}
