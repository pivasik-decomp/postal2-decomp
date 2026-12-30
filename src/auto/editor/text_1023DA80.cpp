
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) USound : public UObject {
public:
    virtual ~USound();
    char pad[0x64 - 4];
};
class Derived : public USound {
public:
    void* sdel(unsigned int flags) {
        this->USound::~USound();
        if (flags & 1) UObject::operator delete(this, 0x64);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
