extern "C" { char __cdecl func_10056830(void* ctx); void __cdecl func_10066071(void* p); }
struct Obj { void func_1005D790(); };
struct Ctx { char pad[0xCF0]; Obj* obj; };
extern "C" char __cdecl func_10054D00(Ctx* ctx) {
    if (func_10056830(ctx) && ctx->obj) {
        Obj* p = ctx->obj;
        p->func_1005D790();
        func_10066071(p);
        ctx->obj = 0;
    }
    return 1;
}