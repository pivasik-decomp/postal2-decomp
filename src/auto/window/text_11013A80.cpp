class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern __declspec(dllimport) FMalloc* GMalloc;
struct __declspec(dllimport) TBase { ~TBase(); };
struct TSub : TBase { __declspec(noinline) TSub* dtor_scalar(unsigned int flags); };
TSub* TSub::dtor_scalar(unsigned int flags) {
    this->TBase::~TBase();
    if (flags & 1) GMalloc->Free(this);
    return this;
}
