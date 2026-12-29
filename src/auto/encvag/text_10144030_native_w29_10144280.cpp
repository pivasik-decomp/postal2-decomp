extern "C" {
    extern int D_1015CE8C;
    extern unsigned short* D_1015CC80;
    extern char D_1015CE90;
    int __cdecl func_10147460(int c);
    int __cdecl func_10146F90(int c, int mask);
}
extern "C" void __cdecl func_10144280(char* p) {
    if (func_10147460(*p) != 'e') {
        do {
            p++;
        } while (D_1015CE8C > 1 ? func_10146F90(*p, 4) : (D_1015CC80[*p] & 4));
    }
    char c = *p;
    *p++ = D_1015CE90;
    char tmp;
    do { tmp = *p; *p = c; c = tmp; } while (*p++);
}
