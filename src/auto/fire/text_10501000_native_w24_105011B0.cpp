enum ENativeConstructor { EC_NativeConstructor };
class FGuid {
public:
    unsigned long A, B, C, D;
    FGuid() : A(0), B(0), C(0), D(0) {}
};
class UClass;
class UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
    __declspec(dllimport) static const wchar_t* __cdecl StaticConfigName();
    __declspec(dllimport) void StaticConstructor();
};
class UTexture : public UObject {
public:
    __declspec(dllimport) static void __cdecl InternalConstructor(void*);
};
extern "C" UClass D_10514748;
class UClass {
public:
    __declspec(dllimport) UClass(
        ENativeConstructor, unsigned long, unsigned long, UClass*, UClass*,
        FGuid, const wchar_t*, const wchar_t*, const wchar_t*, unsigned long,
        void (*)(void*), void (UObject::*)());
};
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" {
    extern const wchar_t D_1050F3AA[];
    extern const wchar_t D_10514000[];
    void __cdecl func_10508840(void*);
    extern UClass D_10516578;
    void __cdecl func_1050D5F0();
    int __cdecl atexit(void (__cdecl*)());
    void __cdecl func_105011B0() {
        new (&D_10516578) UClass(
            EC_NativeConstructor, 0x120, 0x0, &D_10514748, UObject::StaticClass(),
            FGuid(), D_1050F3AA, D_10514000, UObject::StaticConfigName(),
            0x4084004, &func_10508840, &UObject::StaticConstructor);
        atexit(func_1050D5F0);
    }
}
