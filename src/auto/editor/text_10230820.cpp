typedef unsigned int size_t;
struct __declspec(dllimport) TBase {
    TBase();
    ~TBase();
    static void operator delete(void* p, size_t sz);
};
struct TSub : TBase {
    char pad[18716];
    __declspec(noinline) TSub* dtor_scalar(unsigned int flags);
};
TSub* TSub::dtor_scalar(unsigned int flags) {
    this->TBase::~TBase();
    if (flags & 1) TBase::operator delete(this, 18716);
    return this;
}
