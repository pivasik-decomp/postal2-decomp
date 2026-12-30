
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UClassProperty : public UObject {
public:
    virtual ~UClassProperty();
    char pad[0x74 - 4];
};
class Derived : public UClassProperty {
public:
    void* sdel(unsigned int flags) {
        this->UClassProperty::~UClassProperty();
        if (flags & 1) UObject::operator delete(this, 0x74);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
