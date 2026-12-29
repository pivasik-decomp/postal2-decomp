
extern "C" {
    void* get_ctx();
    void lock_ctx(void*);
    void unlock_ctx(void*);
    void set_err(int);
    void func_10055EF0(int param, int* val) {
        void* ctx = get_ctx();
        if (ctx) {
            lock_ctx(ctx);
            if (val)
                set_err(0xa002);
            else
                set_err(0xa003);
            unlock_ctx(ctx);
        } else {
            set_err(0xa004);
        }
    }
}
