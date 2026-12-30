#include <string.h>

// --- repacked from src/auto/engine/func_10360610.c (0x10360610) ---
struct Node { struct Node *next; };
extern int D_10944B98;
extern int *D_10944BA8;
extern int *D_10944BA4;
extern struct Node **D_10944BA0;
extern int D_10944BC4;
extern int *func_10364EB0(int);

int *func_10360610(int n) {
    int sz;
    int *p;
    if (n == 0)
        n = 1;
    sz = n * 4 + 8;
    if ((unsigned int)sz <= (unsigned int)D_10944B98) {
        struct Node **slot = &D_10944BA0[D_10944BA8[sz]];
        if ((p = (int *)*slot) != 0) {
            D_10944BC4++;
            *slot = (*slot)->next;
        } else {
            p = func_10364EB0(sz);
        }
        if (D_10944BA4[D_10944BA8[sz]] > sz) {
            n += (unsigned int)(D_10944BA4[D_10944BA8[sz]] - sz) >> 2;
        }
    } else {
        p = func_10364EB0(sz);
    }
    p[0] = n;
    p[n + 1] = 1;
    p[1] = 0;
    return p;
}

// --- repacked from src/auto/engine/func_103609E0.c (0x103609E0) ---
extern int D_10944BB8;
extern int D_10944BBC;
extern char D_107498B0[];
extern int func_10360AA0(void);
extern void func_10360B10(int);
extern int func_10360930(int);
extern void func_10364A60(int, char *, int, int, int, int);
extern void func_10364BA0(int, int, int);
extern void func_103603F0(int *);

void func_103609E0(int *ptr) {
    int x;
    if (*ptr == 0)
        return;
    x = func_10360AA0();
    if (x != *ptr) {
        func_10360B10(x);
        func_10364A60(
            D_10944BBC, D_107498B0, *ptr,
            func_10360930(*ptr),
            func_10360930(D_10944BB8) + 1,
            x,
            func_10360930(x)
        );
        func_10364BA0(5, 0, 0);
    }
    func_103603F0(ptr);
}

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

// --- repacked from src/auto/engine/func_10360AA0.c (0x10360AA0) ---
extern int D_10944BB8;
extern int D_10944BBC;
extern int D_10944BC0;
extern char D_10749960[];
extern char D_10749928[];
extern int func_10360090(int);
extern int func_10360930(int);
extern void func_10364A60(int, char *, ...);
extern void func_10364BA0(int, int, int);

int func_10360AA0(void) {
    int x = func_10360090(D_10944BB8);
    if (x == 0) {
        func_10364A60(D_10944BBC, D_10749960);
        func_10364BA0(5, 0, 0);
    }
    if (D_10944BC0 >= 5) {
        func_10364A60(
            D_10944BBC, D_10749928,
            func_10360930(D_10944BB8) + 1,
            x,
            func_10360930(x)
        );
    }
    return x;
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

// --- repacked from src/auto/engine/func_10360C00.c (0x10360C00) ---
extern int D_10944BBC;
extern char D_10749A28[];
extern char D_10944B1C[];
extern int func_10364A60(int, char *, ...);
extern void func_10360820(int, char *, int *);
extern void func_10364BA0(int, int, int);

void func_10360C00(int *arr, int lo, int hi) {
    if (lo < 0 || lo >= hi || hi > arr[0]) {
        func_10364A60(D_10944BBC, D_10749A28, lo, hi);
        func_10360820(D_10944BBC, D_10944B1C, arr);
        func_10364BA0(5, 0, 0);
    }
    arr[arr[0] + 1] = hi + 1;
    memset(&arr[lo + 1], 0, (hi - lo + 1) * sizeof(int));
}

// --- repacked from src/auto/engine/w3_func_10360CB0.c (0x10360CB0) ---
int __cdecl func_10360CB0(void) {
    return 0;
}

// --- repacked from src/auto/engine/func_10360CC0.c (0x10360CC0) ---
extern int D_1094A418;
extern int D_1094AB18;
extern int D_1094A5AC, D_1094A5B0;
extern void *D_1094AA20, *D_1094A9DC, *D_1094A9D8, *D_1094A9E4, *D_1094A9E0;
extern void *D_1094ABFC, *D_1094AC00;
extern int D_1094ABF4, D_1094ABF8, D_1094AC40;
extern void *D_1094AC04, *D_1094AC0C, *D_1094AC10, *D_1094A5A0, *D_1094A59C;
extern void *D_1094A5B8, *D_1094A5C0;
extern int D_1094A5BC, D_1094A5C4;
extern char D_10749A94[];
extern char D_10749A78[];
extern void (__stdcall *D_10757760)(void *);
extern void func_10364A60(int, char *);
extern void func_10365050(void *, int);
extern void func_103603F0(int *);

void func_10360CC0(void) {
    if (D_1094A418 >= 5) {
        func_10364A60(D_1094AB18, D_10749A94);
    }
    func_10365050(D_1094AA20, D_1094A5AC * 4);
    func_10365050(D_1094A9DC, (D_1094A5B0 + 1) * 4);
    func_10365050(D_1094A9D8, (D_1094A5B0 + 1) * 4);
    func_10365050(D_1094A9E4, (D_1094A5B0 + 1) * 4);
    func_10365050(D_1094A9E0, (D_1094A5B0 + 1) * 4);
    func_10365050(D_1094ABFC, D_1094A5AC * (D_1094A5AC + 1) * 4);
    func_10365050(D_1094AC00, (D_1094A5AC + 1) * 4);
    D_1094A9D8 = 0;
    D_1094A9DC = 0;
    D_1094AA20 = 0;
    D_1094A9E0 = 0;
    D_1094A9E4 = 0;
    D_1094ABFC = 0;
    D_1094AC00 = 0;
    func_103603F0(&D_1094ABF4);
    func_103603F0(&D_1094ABF8);
    func_103603F0(&D_1094AC40);
    if (D_1094AC04 != 0)
        D_10757760(D_1094AC04);
    if (D_1094AC0C != 0)
        D_10757760(D_1094AC0C);
    if (D_1094AC10 != 0)
        D_10757760(D_1094AC10);
    if (D_1094A5A0 != 0)
        D_10757760(D_1094A5A0);
    if (D_1094A59C != 0)
        D_10757760(D_1094A59C);
    D_1094A59C = 0;
    D_1094AC04 = 0;
    D_1094AC10 = 0;
    D_1094A5A0 = 0;
    D_1094AC0C = 0;
    if (D_1094A5B8 != 0 && D_1094A5BC != 0) {
        D_10757760(D_1094A5B8);
        D_1094A5B8 = 0;
    }
    if (D_1094A5C0 != 0 && D_1094A5C4 != 0) {
        D_10757760(D_1094A5C0);
        D_1094A5C0 = 0;
    }
    if (D_1094A418 >= 5) {
        func_10364A60(D_1094AB18, D_10749A78);
    }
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
