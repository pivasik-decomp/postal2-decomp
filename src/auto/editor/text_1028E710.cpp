
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UIndexBuffer : public UObject {
public:
    virtual ~UIndexBuffer();
    char pad[0x38 - 4];
};
class Derived : public UIndexBuffer {
public:
    void* sdel(unsigned int flags) {
        this->UIndexBuffer::~UIndexBuffer();
        if (flags & 1) UObject::operator delete(this, 0x38);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
