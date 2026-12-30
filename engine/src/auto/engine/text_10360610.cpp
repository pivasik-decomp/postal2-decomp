// --- repacked from src/auto/engine/func_10360A50.c (0x10360A50) ---
struct Obj0A50 {
    int pad;
    void* items[1];
};

extern struct Obj0A50* D_10944BB8;
extern void func_103603F0(void** p);

void func_10360A50(void) {
    if (D_10944BB8) {
        void** p = D_10944BB8->items;
        void* cur;
        while ((cur = *p) != 0) {
            p++;
            func_103603F0(&cur);
        }
    }
    func_103603F0((void**)&D_10944BB8);
}

// --- repacked from src/auto/engine/func_10360BC0.c (0x10360BC0) ---
extern int __cdecl func_103604C0(void *list, void *item);
extern void __cdecl func_1035FDC0(void **list, void *item);
int __cdecl func_10360BC0(void **list, void *item) {
    if (!func_103604C0(*list, item)) {
        func_1035FDC0(list, item);
        return 1;
    }
    return 0;
}

// --- repacked from src/auto/engine/w3_func_10360CB0.c (0x10360CB0) ---
int __cdecl func_10360CB0(void) {
    return 0;
}

// --- repacked from src/auto/engine/func_103611E0.c (0x103611E0) ---
extern void __cdecl func_10365160(int c);
extern void __cdecl func_10364300(int a, int b, int c);
extern void __cdecl func_10361320(int d, int e);
void __cdecl func_103611E0(int a, int b, int c, int d, int e) {
    func_10365160(c);
    func_10364300(a, b, c);
    func_10361320(d, e);
}
