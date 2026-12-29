
struct Buf_10051260 { char pad[0x24]; Buf_10051260* next; };
extern "C" {
    void* get_ctx();
    void lock_ctx(void*);
    void unlock_ctx(void*);
    extern unsigned int g_nbuf;
    extern Buf_10051260* g_bufs;
    unsigned char func_10051260(Buf_10051260* target) {
        unsigned char found = 0;
        void* ctx = get_ctx();
        lock_ctx(ctx);
        Buf_10051260* b = g_bufs;
        for (unsigned int i = 0; i < g_nbuf; i++) {
            if (b == target) {
                found = 1;
                break;
            }
            b = b->next;
        }
        unlock_ctx(ctx);
        return found;
    }
}
