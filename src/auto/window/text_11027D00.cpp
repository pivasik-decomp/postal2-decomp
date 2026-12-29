extern "C" void* gVtbl;
struct TBase { TBase(const TBase& o); };
struct TSub : TBase {
    char pad0[148];
    int f0;
    int f1;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o) {
    *(void**)this = &gVtbl;
    f0 = o.f0;
    f1 = o.f1;
}
