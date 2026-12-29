
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class FString {
public:
    __declspec(dllimport) ~FString();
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
class UFactory {
public:
    __declspec(dllimport) virtual ~UFactory();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void __cdecl operator delete(void*, unsigned int);
};

class Mem { public: ~Mem(); char p[0x10]; };
class Mid : public UObject {
public:
    char bpad[0x24];
    Mem m;
    virtual ~Mid() { ConditionalDestroy(); }
};
class Sub : public Mid {
public:
    int z;
    virtual ~Sub() { ConditionalDestroy(); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
