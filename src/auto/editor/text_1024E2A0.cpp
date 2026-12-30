
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) ULevelSummary : public UObject {
public:
    virtual ~ULevelSummary();
    char pad[0x78 - 4];
};
class Derived : public ULevelSummary {
public:
    void* sdel(unsigned int flags) {
        this->ULevelSummary::~ULevelSummary();
        if (flags & 1) UObject::operator delete(this, 0x78);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
