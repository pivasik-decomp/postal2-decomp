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
    void StaticConstructor();
};
class __declspec(dllimport) UCommandlet {
public:
    static UClass* __cdecl StaticClass();
};
class __declspec(dllimport) UClass {
public:
    UClass(ENativeConstructor, unsigned long, unsigned long, UClass*, UClass*, FGuid, const wchar_t*, const wchar_t*, const wchar_t*, unsigned long, void (__cdecl *)(void*), void (UObject::*)());
};
extern "C" {
    extern UClass D_107D6C48;
    extern const wchar_t D_1065F366[];
    extern const wchar_t D_10747008[];
    void __cdecl D_10303080(void*);
    void __cdecl D_1030B910();
    void __cdecl func_1063D480();
    int __cdecl func_105ED3D5(void (__cdecl *Func)());
}
extern "C" void __cdecl func_103CB6C0() {
    union { void (__cdecl *f)(); void (UObject::*m)(); } sc;
    sc.f = D_1030B910;
    new(&D_107D6C48) UClass(EC_NativeConstructor, 0x1dc, 0x8, UCommandlet::StaticClass(), UObject::StaticClass(), FGuid(0, 0, 0, 0), D_1065F366, D_10747008, UObject::StaticConfigName(), 0x4084004, D_10303080, sc.m);
    func_105ED3D5(func_1063D480);
}
