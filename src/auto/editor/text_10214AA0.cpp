
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UTexture : public UObject {
public:
    virtual ~UTexture();
    char pad[0xc4 - 4];
};
class Derived : public UTexture {
public:
    void* sdel(unsigned int flags) {
        this->UTexture::~UTexture();
        if (flags & 1) UObject::operator delete(this, 0xc4);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
