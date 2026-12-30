
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UVertexBuffer : public UObject {
public:
    virtual ~UVertexBuffer();
    char pad[0x44 - 4];
};
class Derived : public UVertexBuffer {
public:
    void* sdel(unsigned int flags) {
        this->UVertexBuffer::~UVertexBuffer();
        if (flags & 1) UObject::operator delete(this, 0x44);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
