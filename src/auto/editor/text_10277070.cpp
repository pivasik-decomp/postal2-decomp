
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UEnum : public UObject {
public:
    virtual ~UEnum();
    char pad[0x40 - 4];
};
class Derived : public UEnum {
public:
    void* sdel(unsigned int flags) {
        this->UEnum::~UEnum();
        if (flags & 1) UObject::operator delete(this, 0x40);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
