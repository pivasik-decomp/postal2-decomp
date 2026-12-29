extern "C" int gDef;
extern "C" void* gVtbl;
struct TBase { TBase(int a, int b, int c); };
struct TSub : TBase { TSub(int a, int b, int c); };
TSub::TSub(int a, int b, int c) : TBase(a, b, c ? c : gDef) {
    *(void**)this = &gVtbl;
}
