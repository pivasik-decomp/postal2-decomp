
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) UState : public UObject {
public:
    virtual ~UState();
    char pad[0x488 - 4];
};
class Derived : public UState {
public:
    void* sdel(unsigned int flags) {
        this->UState::~UState();
        if (flags & 1) UObject::operator delete(this, 0x488);
        return this;
    }
};
void* force_fn(Derived* p, unsigned int f) { return p->sdel(f); }
