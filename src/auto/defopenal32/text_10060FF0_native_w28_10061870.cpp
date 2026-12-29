
struct Ctx_10061870 { char pad[0x10c]; void* dev; };
extern "C" {
    unsigned char is_ctx(Ctx_10061870*);
    void lock_ctx(Ctx_10061870*);
    void unlock_ctx(Ctx_10061870*);
    void alc_err(int);
    void* func_10061870(Ctx_10061870* ctx) {
        void* dev = 0;
        if (is_ctx(ctx)) {
            lock_ctx(ctx);
            dev = ctx->dev;
            unlock_ctx(ctx);
        } else {
            alc_err(0xa002);
        }
        return dev;
    }
}
