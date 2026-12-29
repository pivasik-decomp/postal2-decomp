extern "C" void* gVtbl1;
extern "C" void* gVtbl2;
struct TBase { TBase(const TBase& o); };
struct TSub : TBase {
    char pad[0x3c];
    int f1;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o) {
    *(void**)this = &gVtbl1;
    f1 = o.f1;
    *(void**)this = &gVtbl2;
}
