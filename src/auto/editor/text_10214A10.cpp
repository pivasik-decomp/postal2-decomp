
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UFont : public UObject {
public:
    virtual ~UFont();
    char pad[0x5c - 4];
};
class Derived : public UFont {
public:
    void* sdel(unsigned int flags) {
        this->UFont::~UFont();
        if (flags & 1) UObject::operator delete(this, 0x5c);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
