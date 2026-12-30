inline void* operator new(unsigned int, void* p) { return p; }
enum ENativeConstructor { EC_NativeConstructor = 0 };
class __declspec(dllimport) FGuid {
public:
    unsigned long A, B, C, D;
    FGuid(unsigned long InA, unsigned long InB, unsigned long InC, unsigned long InD);
};
class UClass;
class __declspec(dllimport) UObject {
public:
    static UClass* __cdecl StaticClass();
    static const wchar_t* __cdecl StaticConfigName();
    static void __cdecl InternalConstructor(void*);
    void StaticConstructor();
};
class __declspec(dllimport) USubsystem {
public:
    static UClass* __cdecl StaticClass();
};
class __declspec(dllimport) UClass {
public:
    UClass(ENativeConstructor, unsigned long, unsigned long, UClass*, UClass*, FGuid, const wchar_t*, const wchar_t*, const wchar_t*, unsigned long, void (__cdecl *)(void*), void (UObject::*)());
};
extern "C" {
    extern UClass D_107DA058;
    extern const wchar_t D_106644CE[];
    extern const wchar_t D_10747008[];
    extern const wchar_t D_1064E6D4[];
    void __cdecl D_10303459(void*);
    void __cdecl D_1030BBA4();
    void __cdecl func_1063D4F0();
    int __cdecl func_105ED3D5(void (__cdecl *Func)());
}
extern "C" void __cdecl func_103CDFE0() {
    union { void (__cdecl *f)(); void (UObject::*m)(); } sc;
    sc.f = D_1030BBA4;
    new(&D_107DA058) UClass(EC_NativeConstructor, 0xfb4, 0xc, USubsystem::StaticClass(), UObject::StaticClass(), FGuid(0x0u, 0x0u, 0x0u, 0x0u), D_106644CE, D_10747008, D_1064E6D4, 0x4084004, D_10303459, sc.m);
    func_105ED3D5(func_1063D4F0);
}
