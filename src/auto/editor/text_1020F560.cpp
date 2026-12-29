
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class FStringNoInit0 {
public:
    __declspec(dllimport) ~FStringNoInit0();
    char pad[0x0c];
};
class FStringNoInit {
public:
    __declspec(dllimport) ~FStringNoInit();
    char pad[0x0c];
};
class UObject {
public:
    __declspec(dllimport) virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void __cdecl operator delete(void*, unsigned int);
};
class UFactory : public UObject {
public:
    __declspec(dllimport) virtual ~UFactory();
};
class Sub : public UFactory {
public:
    char bpad[0x64];
    FStringNoInit0 s0;
    FStringNoInit s1;
    int z;
    virtual ~Sub() { ConditionalDestroy(); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
