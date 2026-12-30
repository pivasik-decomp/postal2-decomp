
class FMalloc { public: virtual void v0(); virtual void v1(); virtual void Free(void* Original); };
extern __declspec(dllimport) FMalloc* GMalloc;
class Base {
public:
    virtual ~Base() {}
    static void operator delete(void* p) { GMalloc->Free(p); }
};
Base* make_fn() { return new Base(); }
void del_fn(Base* p) { delete p; }
