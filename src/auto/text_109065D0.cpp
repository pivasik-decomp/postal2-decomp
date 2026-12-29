
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

class WObjectProperties {
public:
    __declspec(dllimport) virtual ~WObjectProperties();
};
class Sub : public WObjectProperties {
public:
    void operator delete(void* p) { GMalloc->Free(p); }
};
void force_it() { Sub s; }
