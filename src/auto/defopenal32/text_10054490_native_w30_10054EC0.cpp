extern "C" {
    char __cdecl func_10056830(void* ctx);
    void __cdecl func_10054F70(unsigned int err, void* ctx);
}
struct Obj { int func_1005EA10(int a, int b, unsigned int* outErr); };
struct Ctx { char pad[0xCF0]; Obj* obj; };
extern "C" char __cdecl func_10054EC0(int a, int b, Ctx* ctx) {
    char ok = 0;
    if (func_10056830(ctx) && ctx->obj) {
        unsigned int innerErr;
        if (ctx->obj->func_1005EA10(a, b, &innerErr) >= 0) {
            func_10054F70(innerErr, 0);
            ok = 1;
        }
    }
    return ok;
}