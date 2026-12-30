
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UNameProperty : public UObject {
public:
    virtual ~UNameProperty();
    char pad[0x6c - 4];
};
class Derived : public UNameProperty {
public:
    void* sdel(unsigned int flags) {
        this->UNameProperty::~UNameProperty();
        if (flags & 1) UObject::operator delete(this, 0x6c);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
