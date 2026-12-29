
struct H_10054F10 { int m_e9a0(int, int*); };
struct Src_10054F10 { char pad[0xcf0]; H_10054F10* fcf0; };
extern "C" {
    extern int g_eax;
    unsigned char is_src(Src_10054F10*);
    void call_4f70(int, int);
    unsigned char func_10054F10(int a, Src_10054F10* src) {
        unsigned char ret = 0;
        if (g_eax != 1)
            return 1;
        if (is_src(src) && src->fcf0) {
            int out;
            if (src->fcf0->m_e9a0(a, &out) >= 0) {
                call_4f70(out, 0);
                ret = 1;
            }
        }
        return ret;
    }
}
