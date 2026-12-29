
struct Buf_10051630 {
    int f0;
    void* data;
    char pad[0x1c];
    Buf_10051630* next;
};
extern "C" {
    void free_fn(void*);
    extern unsigned int g_nbuf;
    extern Buf_10051630* g_bufs;
    void func_10051630() {
        Buf_10051630* b = g_bufs;
        for (unsigned int i = 0; i < g_nbuf; i++) {
            if (b->data)
                free_fn(b->data);
            Buf_10051630* cur = b;
            b = b->next;
            unsigned int* p = (unsigned int*)cur;
            for (int k = 0; k < 10; k++) p[k] = 0;
            free_fn(cur);
        }
    }
}
