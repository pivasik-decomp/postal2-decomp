class FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class FArchive {
public:
    __declspec(dllimport) virtual ~FArchive();
};
class Sub {
public:
    FArchive ar;
    static void operator delete(void* p) { GMalloc->Free(p); }
    ~Sub() {}
};
void* force_sub(Sub* p) {
    delete p;
    return p;
}
