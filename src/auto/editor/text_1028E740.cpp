
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UStaticMesh : public UObject {
public:
    virtual ~UStaticMesh();
    char pad[0x174 - 4];
};
class Derived : public UStaticMesh {
public:
    void* sdel(unsigned int flags) {
        this->UStaticMesh::~UStaticMesh();
        if (flags & 1) UObject::operator delete(this, 0x174);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
