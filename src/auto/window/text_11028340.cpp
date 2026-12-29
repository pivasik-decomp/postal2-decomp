extern "C" void* gVtbl;
struct TBase { TBase(); };
struct TSub : TBase { TSub(); };
TSub::TSub() : TBase() { *(void**)this = &gVtbl; }
