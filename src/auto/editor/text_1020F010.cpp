
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void __cdecl operator delete(void*, unsigned int);
};
class Sub : public UObject {
public:
    char pad[524];
    virtual ~Sub();
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
