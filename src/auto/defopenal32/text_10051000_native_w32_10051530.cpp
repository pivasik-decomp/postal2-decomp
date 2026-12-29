
struct Buf_10051530 {
    int format;
    int f4;
    int size;
    int freq;
};
extern "C" {
    void* get_ctx();
    void lock_ctx(void*);
    void unlock_ctx(void*);
    unsigned char is_buf(Buf_10051530*);
    void set_err(int);
    void func_10051530(Buf_10051530* buf, int param, int* value) {
        void* ctx = get_ctx();
        lock_ctx(ctx);
        if (value) {
            if (is_buf(buf)) {
                switch (param) {
                case 0x2001:
                    *value = buf->freq;
                    break;
                case 0x2002:
                    *value = (buf->format == 0x1100 || buf->format == 0x1102) ? 8 : 16;
                    break;
                case 0x2003:
                    *value = (buf->format == 0x1100 || buf->format == 0x1101) ? 1 : 2;
                    break;
                case 0x2004:
                    *value = buf->size;
                    break;
                default:
                    set_err(0xa002);
                    break;
                }
            } else {
                set_err(0xa001);
            }
        } else {
            set_err(0xa003);
        }
        unlock_ctx(ctx);
    }
}
