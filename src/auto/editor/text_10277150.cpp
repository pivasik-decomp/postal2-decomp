
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UStructProperty : public UObject {
public:
    virtual ~UStructProperty();
    char pad[0x70 - 4];
};
class Derived : public UStructProperty {
public:
    void* sdel(unsigned int flags) {
        this->UStructProperty::~UStructProperty();
        if (flags & 1) UObject::operator delete(this, 0x70);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
