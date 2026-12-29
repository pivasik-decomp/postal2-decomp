extern "C" { char __cdecl func_10056830(void* ctx); }
struct Obj { int func_1005FAC0(int a, int b, int c, unsigned int* outErr); };
struct Ctx { char pad[0xCF0]; Obj* obj; };
extern "C" int __cdecl func_10054E70(int a, int b, int c, Ctx* ctx) {
    int err = 0xA004;
    if (func_10056830(ctx) && ctx->obj) {
        unsigned int innerErr;
        if (ctx->obj->func_1005FAC0(a, b, c, &innerErr) >= 0)
            err = 0;
    }
    return err;
}