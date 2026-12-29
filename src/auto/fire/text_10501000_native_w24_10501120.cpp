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
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    static UClass* StaticClass() { return &PrivateStaticClass; }
    __declspec(dllimport) static void __cdecl InternalConstructor(void*);
};
class UClass {
public:
    __declspec(dllimport) UClass(
        ENativeConstructor, unsigned long, unsigned long, UClass*, UClass*,
        FGuid, const wchar_t*, const wchar_t*, const wchar_t*, unsigned long,
        void (*)(void*), void (UObject::*)());
};
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" {
    extern const wchar_t D_1050EB0E[];
    extern const wchar_t D_10514000[];
    
    extern UClass D_10514748;
    void __cdecl func_1050D5E0();
    int __cdecl atexit(void (__cdecl*)());
    void __cdecl func_10501120() {
        new (&D_10514748) UClass(
            EC_NativeConstructor, 0xdc, 0x1, UTexture::StaticClass(), UObject::StaticClass(),
            FGuid(), D_1050EB0E, D_10514000, UObject::StaticConfigName(),
            0x4084004, &UTexture::InternalConstructor, &UObject::StaticConstructor);
        atexit(func_1050D5E0);
    }
}
