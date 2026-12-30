class FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int size);
    static void operator delete[](void* p) { GMalloc->Free(p); }
    virtual void v0();
};
class UFactory : public UObject {
public:
    __declspec(dllimport) virtual ~UFactory();
};
class Derived : public UFactory {
public:
    char pad[0x68 - sizeof(UFactory)];
    virtual ~Derived();
};
Derived::~Derived() {
    ConditionalDestroy();
}
void force_vec_dtor() {
    Derived* p = new Derived[2];
    delete[] p;
}
