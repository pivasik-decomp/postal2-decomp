extern "C" void* gVtbl;
struct TBase { TBase(int a); };
struct TSub : TBase { TSub(int a); };
TSub::TSub(int a) : TBase(a) { *(void**)this = &gVtbl; }
