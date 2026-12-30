
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UModel : public UObject {
public:
    virtual ~UModel();
    char pad[0x491c - 4];
};
class Derived : public UModel {
public:
    void* sdel(unsigned int flags) {
        this->UModel::~UModel();
        if (flags & 1) UObject::operator delete(this, 0x491c);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
