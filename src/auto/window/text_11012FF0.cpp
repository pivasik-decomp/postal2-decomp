
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class FString0 { public: __declspec(dllimport) ~FString0(); char pad[0x0c]; };
class FString { public: __declspec(dllimport) ~FString(); char pad[0x0c]; };
class Base { public: ~Base(); char pad[0x3c]; };
class Mid : public Base { public: FString0 s0; char gap[0x08]; };
class Sub : public Mid {
public:
    FString s1;
    char tail[0x10];
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
