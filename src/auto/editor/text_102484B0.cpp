
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UPrimitive : public UObject {
public:
    virtual ~UPrimitive();
    char pad[0x54 - 4];
};
class Derived : public UPrimitive {
public:
    void* sdel(unsigned int flags) {
        this->UPrimitive::~UPrimitive();
        if (flags & 1) UObject::operator delete(this, 0x54);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
