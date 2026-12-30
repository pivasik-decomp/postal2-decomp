
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UVertMesh : public UObject {
public:
    virtual ~UVertMesh();
    char pad[0x21c - 4];
};
class Derived : public UVertMesh {
public:
    void* sdel(unsigned int flags) {
        this->UVertMesh::~UVertMesh();
        if (flags & 1) UObject::operator delete(this, 0x21c);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
