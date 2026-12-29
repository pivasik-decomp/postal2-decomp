extern "C" {
    void* __cdecl func_10061850();
    struct Dev* __cdecl func_10061870(void* p);
    char __cdecl func_10056830(void* ctx);
    void __cdecl func_10054F70(unsigned int err, void* ctx);
}
struct Obj { int func_10059080(int a, int b, int c, unsigned int* outErr, int flag); };
struct Dev { char pad[0x130]; Obj* p130; };
extern "C" int __cdecl func_10054B40(int a, int b, int c, void* ctx) {
    int err = 0xA004;
    unsigned int innerErr;
    Dev* dev = func_10061870(func_10061850());
    if (dev->p130 && func_10056830(ctx)) {
        if (dev->p130->func_10059080(a, b, c, &innerErr, 1) >= 0) {
            func_10054F70(innerErr, ctx);
            err = 0;
        }
    }
    return err;
}