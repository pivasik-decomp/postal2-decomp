
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UPolys : public UObject {
public:
    virtual ~UPolys();
    char pad[0x38 - 4];
};
class Derived : public UPolys {
public:
    void* sdel(unsigned int flags) {
        this->UPolys::~UPolys();
        if (flags & 1) UObject::operator delete(this, 0x38);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
