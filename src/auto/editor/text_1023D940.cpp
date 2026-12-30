
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UClass : public UObject {
public:
    virtual ~UClass();
    char pad[0x504 - 4];
};
class Derived : public UClass {
public:
    void* sdel(unsigned int flags) {
        this->UClass::~UClass();
        if (flags & 1) UObject::operator delete(this, 0x504);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
