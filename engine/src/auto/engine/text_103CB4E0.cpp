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
    extern UClass D_107D5A08;
    extern const wchar_t D_1065D6B6[];
    extern const wchar_t D_10747008[];
    void __cdecl D_103094C1();
    void __cdecl func_1063D450();
    int __cdecl func_105ED3D5(void (__cdecl *Func)());
}
extern "C" void __cdecl func_103CB4E0() {
    union { void (__cdecl *f)(); void (UObject::*m)(); } sc;
    sc.f = D_103094C1;
    new(&D_107D5A08) UClass(EC_NativeConstructor, 0x110, 0xd, USubsystem::StaticClass(), UObject::StaticClass(), FGuid(0x0u, 0x0u, 0x0u, 0x0u), D_1065D6B6, D_10747008, UObject::StaticConfigName(), 0x4084004, &UObject::InternalConstructor, sc.m);
    func_105ED3D5(func_1063D450);
}
