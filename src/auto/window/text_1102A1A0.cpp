extern "C" void* gVtbl;
struct TBase { TBase(const TBase& o); };
struct TSub : TBase {
    char pad0[60];
    int f0;
    int f1;
    int f2;
    int f3;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o) {
    *(void**)this = &gVtbl;
    f0 = o.f0;
    f1 = o.f1;
    f2 = o.f2;
    f3 = o.f3;
}
