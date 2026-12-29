extern "C" int gDef;
extern "C" void* gVtbl;
extern "C" void* gF40;
struct TBase { TBase(int a, int b, int c); };
struct TSub : TBase {
    char pad[0x40];
    void* f40;
    int f44;
    int f48;
    TSub(int a, int b, int c);
};
TSub::TSub(int a, int b, int c) : TBase(a, b, c ? c : gDef) {
    *(void**)this = &gVtbl;
    f40 = &gF40;
    f44 = 0;
    f48 = 0;
}
