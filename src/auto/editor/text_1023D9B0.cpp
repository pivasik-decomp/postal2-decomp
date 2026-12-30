
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) ULevel : public UObject {
public:
    virtual ~ULevel();
    char pad[0x10134 - 4];
};
class Derived : public ULevel {
public:
    void* sdel(unsigned int flags) {
        this->ULevel::~ULevel();
        if (flags & 1) UObject::operator delete(this, 0x10134);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
