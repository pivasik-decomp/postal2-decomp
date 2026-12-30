
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UArrayProperty : public UObject {
public:
    virtual ~UArrayProperty();
    char pad[0x70 - 4];
};
class Derived : public UArrayProperty {
public:
    void* sdel(unsigned int flags) {
        this->UArrayProperty::~UArrayProperty();
        if (flags & 1) UObject::operator delete(this, 0x70);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
