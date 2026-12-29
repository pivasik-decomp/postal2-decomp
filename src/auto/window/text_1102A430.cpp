extern "C" void* gVtbl;
extern "C" void* gDef;
struct TBase { TBase(); };
struct TSub : TBase {
    char pad[64];
    void* f1;
    int f2;
    int f3;
    TSub();
};
TSub::TSub() : TBase() {
    *(void**)this = &gVtbl;
    f1 = &gDef;
    f2 = 0;
    f3 = 0;
}
