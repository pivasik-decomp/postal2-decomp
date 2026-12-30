
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UByteProperty : public UObject {
public:
    virtual ~UByteProperty();
    char pad[0x70 - 4];
};
class Derived : public UByteProperty {
public:
    void* sdel(unsigned int flags) {
        this->UByteProperty::~UByteProperty();
        if (flags & 1) UObject::operator delete(this, 0x70);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
