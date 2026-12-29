extern "C" {
    void* __cdecl func_10061850();
    struct Dev* __cdecl func_10061870(void* p);
    char __cdecl func_10056830(void* ctx);
    void __cdecl func_10054F70(unsigned int err, void* ctx);
}
struct Obj { int func_1005F370(int a, int b, int c, unsigned int* outErr, int flag); };
struct Ctx { char pad[0xCF0]; Obj* obj; };
struct Dev { char pad[0x130]; void* p130; };
extern "C" int __cdecl func_10054D40(int a, int b, int c, Ctx* ctx) {
    int err = 0xA004;
    unsigned int innerErr;
    Dev* dev = func_10061870(func_10061850());
    if (dev->p130 && func_10056830(ctx) && ctx->obj) {
        if (ctx->obj->func_1005F370(a, b, c, &innerErr, 1) >= 0) {
            func_10054F70(innerErr, 0);
            err = 0;
        }
    }
    return err;
}