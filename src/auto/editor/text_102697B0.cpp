
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) USkeletalMesh : public UObject {
public:
    virtual ~USkeletalMesh();
    char pad[0x2cc - 4];
};
class Derived : public USkeletalMesh {
public:
    void* sdel(unsigned int flags) {
        this->USkeletalMesh::~USkeletalMesh();
        if (flags & 1) UObject::operator delete(this, 0x2cc);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
