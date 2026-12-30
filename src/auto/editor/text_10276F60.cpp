
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UConst : public UObject {
public:
    virtual ~UConst();
    char pad[0x40 - 4];
};
class Derived : public UConst {
public:
    void* sdel(unsigned int flags) {
        this->UConst::~UConst();
        if (flags & 1) UObject::operator delete(this, 0x40);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
