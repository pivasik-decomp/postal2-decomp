
struct Ctx_10055CE0 { char pad[0x30]; int f30; };
extern "C" {
    Ctx_10055CE0* get_ctx();
    void lock_ctx(Ctx_10055CE0*);
    void unlock_ctx(Ctx_10055CE0*);
    void set_err(int);
    void func_10055CE0(int param, int* val) {
        Ctx_10055CE0* ctx = get_ctx();
        if (ctx) {
            lock_ctx(ctx);
            if (val) {
                switch (param) {
                case 0x100a:
                    *val = ctx->f30;
                    break;
                default:
                    set_err(0xa002);
                    break;
                }
            } else {
                set_err(0xa003);
            }
            unlock_ctx(ctx);
        } else {
            set_err(0xa004);
        }
    }
}
