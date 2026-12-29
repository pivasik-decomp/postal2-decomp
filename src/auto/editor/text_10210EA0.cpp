typedef unsigned int size_t;
struct TBase {
    ~TBase();
    static __declspec(dllimport) void operator delete(void* p, size_t sz);
};
struct TSub : TBase {
    char pad[528];
    __declspec(noinline) TSub* dtor_scalar(unsigned int flags);
};
TSub* TSub::dtor_scalar(unsigned int flags) {
    this->TBase::~TBase();
    if (flags & 1) TBase::operator delete(this, 528);
    return this;
}
