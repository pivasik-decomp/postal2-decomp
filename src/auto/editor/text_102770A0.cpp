
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UFunction : public UObject {
public:
    virtual ~UFunction();
    char pad[0x84 - 4];
};
class Derived : public UFunction {
public:
    void* sdel(unsigned int flags) {
        this->UFunction::~UFunction();
        if (flags & 1) UObject::operator delete(this, 0x84);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
