extern "C" void* gVtbl1;
extern "C" void* gVtbl2;
extern "C" void* gF40;
struct TBase { TBase(const TBase& o); };
struct TSub : TBase {
    char pad[0x3c];
    int f3c;
    void* f40;
    int f44;
    int f48;
    TSub(const TSub& o);
};
TSub::TSub(const TSub& o) : TBase(o) {
    *(void**)this = &gVtbl1;
    f3c = o.f3c;
    *(void**)this = &gVtbl2;
    f40 = &gF40;
    f44 = o.f44;
    f48 = o.f48;
}
