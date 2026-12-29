
struct Ctx_10055D60 {
    int pos[3];
    int vel[3];
};
extern "C" {
    Ctx_10055D60* get_ctx();
    void lock_ctx(Ctx_10055D60*);
    void unlock_ctx(Ctx_10055D60*);
    void set_err(int);
    void func_10055D60(int param, int* v1, int* v2, int* v3) {
        Ctx_10055D60* ctx = get_ctx();
        if (ctx) {
            lock_ctx(ctx);
            if (v1 && v2 && v3) {
                switch (param) {
                case 0x1004:
                    *v1 = ctx->pos[0];
                    *v2 = ctx->pos[1];
                    *v3 = ctx->pos[2];
                    break;
                case 0x1006:
                    *v1 = ctx->vel[0];
                    *v2 = ctx->vel[1];
                    *v3 = ctx->vel[2];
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
