
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UPalette : public UObject {
public:
    virtual ~UPalette();
    char pad[0x34 - 4];
};
class Derived : public UPalette {
public:
    void* sdel(unsigned int flags) {
        this->UPalette::~UPalette();
        if (flags & 1) UObject::operator delete(this, 0x34);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
