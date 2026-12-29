
extern "C" {
    void* get_ctx();
    void lock_ctx(void*);
    void unlock_ctx(void*);
    unsigned char is_buf(int);
    void set_err(int);
    void func_100514B0(int buf, int param, int* val) {
        void* ctx = get_ctx();
        lock_ctx(ctx);
        if (val) {
            if (is_buf(buf))
                set_err(0xa002);
            else
                set_err(0xa001);
        } else {
            set_err(0xa003);
        }
        unlock_ctx(ctx);
    }
}
