
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UDelegateProperty : public UObject {
public:
    virtual ~UDelegateProperty();
    char pad[0x70 - 4];
};
class Derived : public UDelegateProperty {
public:
    void* sdel(unsigned int flags) {
        this->UDelegateProperty::~UDelegateProperty();
        if (flags & 1) UObject::operator delete(this, 0x70);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
