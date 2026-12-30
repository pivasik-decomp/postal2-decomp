inline void* operator new(unsigned int, void* p) { return p; }
enum ENativeConstructor { EC_NativeConstructor };
class FGuid {
public:
    unsigned long A, B, C, D;
    __declspec(dllimport) FGuid(unsigned long a, unsigned long b, unsigned long c, unsigned long d);
};
class UClass;
class UObject {
public:
    __declspec(dllimport) void StaticConstructor();
    __declspec(dllimport) static const wchar_t* StaticConfigName();
    __declspec(dllimport) static UClass* StaticClass();
};
class UCommandlet : public UObject { public: __declspec(dllimport) static UClass* StaticClass(); };
class UClass {
public:
    __declspec(dllimport) UClass(ENativeConstructor, unsigned long Size, unsigned long Flags,
        UClass* SuperClass, UClass* WithinClass, FGuid Guid, const wchar_t* NameStr,
        const wchar_t* PackageName, const wchar_t* ConfigName, unsigned long Flags2,
        void (*ClassConstructor)(void*), void (UObject::*ClassStaticConstructor)());
};
extern "C" char g_cls[1];
extern "C" const wchar_t g_name[];
extern "C" const wchar_t g_pkg[];
extern "C" void __cdecl g_ctor(void*);
extern "C" int __cdecl my_atexit(void (__cdecl*)(void));
extern "C" void __cdecl g_dtor();
extern "C" void __cdecl text_10206D50() {
    new (g_cls) UClass(EC_NativeConstructor, 0x1dc, 0x8, UCommandlet::StaticClass(), UObject::StaticClass(),
        FGuid(0, 0, 0, 0), g_name, g_pkg, UObject::StaticConfigName(), 0x4084004, g_ctor, &UObject::StaticConstructor);
    my_atexit(g_dtor);
}
