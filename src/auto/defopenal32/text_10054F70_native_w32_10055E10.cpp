
struct Ctx_10055E10 {
    int pos[3];
    int vel[3];
    int ori[6];
};
extern "C" {
    Ctx_10055E10* get_ctx();
    void lock_ctx(Ctx_10055E10*);
    void unlock_ctx(Ctx_10055E10*);
    void set_err(int);
    void func_10055E10(int param, int* values) {
        Ctx_10055E10* ctx = get_ctx();
        if (ctx) {
            lock_ctx(ctx);
            if (values) {
                switch (param) {
                case 0x1004:
                    values[0] = ctx->pos[0];
                    values[1] = ctx->pos[1];
                    values[2] = ctx->pos[2];
                    break;
                case 0x1006:
                    values[0] = ctx->vel[0];
                    values[1] = ctx->vel[1];
                    values[2] = ctx->vel[2];
                    break;
                case 0x100f:
                    values[3] = ctx->ori[3];
                    values[4] = ctx->ori[4];
                    values[5] = ctx->ori[5];
                    values[0] = ctx->ori[0];
                    values[1] = ctx->ori[1];
                    values[2] = ctx->ori[2];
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
