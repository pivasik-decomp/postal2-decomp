extern "C" void* gVtbl;
struct TReg { void __thiscall Add(int a, void* b); };
extern TReg gReg;
struct TSub { TSub(int a); };
TSub::TSub(int a) {
    *(void**)this = &gVtbl;
    gReg.Add(a, this);
}
