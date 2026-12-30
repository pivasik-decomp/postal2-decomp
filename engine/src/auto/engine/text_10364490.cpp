#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <setjmp.h>

// --- repacked from src/auto/engine/func_10364910.c (0x10364910) ---
extern char D_1074B7F8[];
extern char D_1074B7F4[];
extern char D_1074B7EC[];
extern char D_10748140[];
extern int D_1094A9C8;
extern char D_1094A7C8[];

void func_10364910(char *label, int *ival, float *fval) {
    char buf[200];
    int len;
    int remain;

    sprintf(buf, D_1074B7F8, label);
    if (ival)
        sprintf(buf + strlen(buf), D_1074B7F4, *ival);
    if (fval)
        sprintf(buf + strlen(buf), D_1074B7EC, (double)*fval);
    len = (int)strlen(buf);
    D_1094A9C8 += len;
    remain = 511 - len;
    if (remain < 0)
        remain = 0;
    if (D_1094A9C8 >= 80 && remain > 0) {
        D_1094A9C8 = len;
        strncat(D_1094A7C8, D_10748140, remain--);
    }
    strncat(D_1094A7C8, buf, remain);
}

// --- repacked from src/auto/engine/func_10364A00.c (0x10364A00) ---
double func_10364A00(const char *s, char **endptr)
{
    double v = strtod(s, endptr);
    if (s < *endptr && (*endptr)[-1] == ' ') {
        (*endptr)--;
    }
    return v;
}

// --- repacked from src/auto/engine/func_10364A30.c (0x10364A30) ---
long __cdecl func_10364A30(const char *s, char **endptr) {
    long v = strtol(s, endptr, 10);
    if (s < *endptr && (*endptr)[-1] == ' ')
        (*endptr)--;
    return v;
}

// --- repacked from src/auto/engine/func_10364BA0.c (0x10364BA0) ---
extern int D_1094AC14;
extern int D_1094ABCC;
extern int D_1094AB7C;
extern char D_107496E0[];
extern int D_1094A3FC;
extern int D_1094A5AC;
extern int D_10949A50;
extern int D_1094AB18;
extern int D_1094A510;
extern char D_1074B808[];
extern int D_1094A494;
extern int D_1094A1A4;
extern int D_1094A468;
extern int D_1094ABB4;
extern jmp_buf D_1094AA40;

extern int func_10360CB0(void);
extern void func_10364CF0(char *, void *, int, void *, int);
extern void func_10376AD0(void);
extern void func_103807B0(int);
extern void func_10372CA0(void);
extern void func_103732F0(int, char *);
extern void func_103653F0(int);
extern void func_103736C0(int, int, int);
extern void func_1037BFF0(int);
extern void func_1037BF10(int);

void func_10364BA0(int exitcode, void *facet, void *ridge) {
    if (D_1094AC14)
        exit(1);
    D_1094AC14 = 1;
    if (!D_1094ABCC)
        D_1094AB7C = func_10360CB0() - D_1094AB7C;
    func_10364CF0(D_107496E0, facet, 0, ridge, 0);
    if (D_1094A3FC && (D_1094ABCC || (!facet && !ridge))) {
        func_10376AD0();
    } else {
        if (exitcode != 2 && D_10949A50 > D_1094A5AC + 1) {
            func_103807B0(D_1094AB18);
            if (D_1094A510) {
                func_10372CA0();
                func_103732F0(D_1094AB18, D_1074B808);
                func_103653F0(D_1094AB18);
            }
        }
        if (D_1094A494) {
            func_103736C0(D_1094AB18, D_1094A1A4, 0);
        }
    }
    if (!exitcode)
        exitcode = 5;
    else if (exitcode == 2)
        func_1037BFF0(D_1094AB18);
    else if (exitcode == 3 && !D_1094A468)
        func_1037BF10(D_1094AB18);
    if (D_1094ABB4)
        exit(1);
    D_1094ABB4 = 1;
    longjmp(D_1094AA40, exitcode);
}

// --- repacked from src/auto/engine/func_10364CF0.c (0x10364CF0) ---
struct Ridge {
    int pad0;
    void *top;
    void *bottom;
};
extern int D_1094AB18;
extern int D_1094AB14;
extern int D_1094A3FC;
extern int D_1094ABCC;
extern int D_1094A418;
extern int D_1094A498[];
extern int D_1094A508[];
extern void func_1037A1D0(int, void *);
extern void func_1037CCA0(int, struct Ridge *);
extern void func_1037CF40(int, void *);
extern void func_1037C6A0(int, int, void *, void *, int);

void func_10364CF0(int code, void *facet, void *atfacet, struct Ridge *ridge, void *vertex) {
    int *p;

    if (facet)
        func_1037A1D0(D_1094AB18, facet);
    if (atfacet)
        func_1037A1D0(D_1094AB18, atfacet);
    if (ridge) {
        func_1037CCA0(D_1094AB18, ridge);
        if (ridge->top && ridge->top != facet && ridge->top != atfacet)
            func_1037A1D0(D_1094AB18, ridge->top);
        if (ridge->bottom && ridge->bottom != facet && ridge->bottom != atfacet)
            func_1037A1D0(D_1094AB18, ridge->bottom);
        if (!facet)
            facet = ridge->top;
        if (!atfacet)
            atfacet = (ridge->top == facet) ? ridge->bottom : ridge->top;
    }
    if (vertex)
        func_1037CF40(D_1094AB18, vertex);
    if (D_1094AB14 && D_1094A3FC && facet && !D_1094ABCC && !D_1094A418) {
        for (p = D_1094A498; (int)p < (int)D_1094A508; p++) {
            func_1037C6A0(D_1094AB14, *p, facet, atfacet, 0);
        }
    }
}

// --- repacked from src/auto/engine/func_10364EB0.c (0x10364EB0) ---
struct Node { struct Node *next; };
extern int D_10944B98;
extern int *D_10944BA8;
extern struct Node **D_10944BA0;
extern int *D_10944BA4;
extern int D_10944BC4;
extern int D_10944BC8;
extern int D_10944BCC;
extern int D_10944BD0;
extern int D_10944BDC;
extern int D_10944BE0;
extern int D_10944BE4;
extern int D_10944BB4;
extern char *D_10944BB0;
extern struct Node *D_10944BAC;
extern int D_10944B88;
extern int D_10944B8C;
extern int D_10944B9C;
extern int D_10944BC0;
extern int D_10944BBC;
extern char D_1074B888[];
extern char D_1074B840[];
extern char D_1074B818[];
extern void *(__stdcall *D_10757754)(int);
extern void func_10364A60(int, char *, ...);
extern void func_10364BA0(int, int, int);

void *func_10364EB0(unsigned int sz) {
    if (sz <= (unsigned int)D_10944B98) {
        int idx = D_10944BA8[sz];
        struct Node **slot = &D_10944BA0[idx];
        int actual;
        char *res;
        if (*slot != 0) {
            void *p = *slot;
            D_10944BC4++;
            *slot = (*slot)->next;
            return p;
        }
        actual = D_10944BA4[idx];
        D_10944BC8++;
        if (actual > D_10944BB4) {
            int bsz = (D_10944BAC == 0) ? D_10944B8C : D_10944B88;
            struct Node *blk;
            int off;
            D_10944BDC += bsz;
            blk = (struct Node *)D_10757754(bsz);
            if (blk == 0) {
                func_10364A60(D_10944BBC, D_1074B888);
                func_10364BA0(4, 0, 0);
            }
            blk->next = D_10944BAC;
            D_10944BAC = blk;
            off = (4 + D_10944B9C) & ~D_10944B9C;
            D_10944BB0 = (char *)blk + off;
            D_10944BB4 = bsz - off;
        }
        res = D_10944BB0;
        D_10944BB0 += actual;
        D_10944BB4 -= actual;
        return res;
    } else {
        void *p;
        if (D_10944BA8 == 0) {
            func_10364A60(D_10944BBC, D_1074B840);
            func_10364BA0(5, 0, 0);
        }
        D_10944BCC++;
        D_10944BD0++;
        D_10944BE0 += sz;
        if (D_10944BE4 < D_10944BE0)
            D_10944BE4 = D_10944BE0;
        p = D_10757754(sz);
        if (p == 0) {
            func_10364A60(D_10944BBC, D_1074B888);
            func_10364BA0(4, 0, 0);
        }
        if (D_10944BC0 >= 5) {
            func_10364A60(D_10944BBC, D_1074B818, sz, p);
        }
        return p;
    }
}

// --- repacked from src/auto/engine/func_10365050.c (0x10365050) ---
struct Node { struct Node *next; };
extern int D_10944B98;
extern int D_10944BD4;
extern int D_10944BD8;
extern int D_10944BE0;
extern int D_10944BC0;
extern int D_10944BBC;
extern struct Node **D_10944BA0;
extern int *D_10944BA8;
extern char D_1074B8B8[];
extern void (__stdcall *D_10757760)(void *);
extern void func_10364A60(int, char *, int, void *);

void func_10365050(void *p, int sz) {
    if (p == 0)
        return;
    if (sz <= D_10944B98) {
        struct Node **slot;
        D_10944BD4++;
        slot = &D_10944BA0[D_10944BA8[sz]];
        ((struct Node *)p)->next = *slot;
        *slot = (struct Node *)p;
    } else {
        D_10944BD8++;
        D_10944BE0 -= sz;
        D_10757760(p);
        if (D_10944BC0 >= 5) {
            func_10364A60(D_10944BBC, D_1074B8B8, sz, p);
        }
    }
}

// --- repacked from src/auto/engine/func_103650D0.c (0x103650D0) ---
struct Node { struct Node *next; };
extern int D_10944BD8;
extern int D_10944BCC;
extern int D_10944BE0;
extern struct Node *D_10944BAC;
extern int D_10944B98;
extern void *D_10944BA8;
extern void *D_10944BA0;
extern void *D_10944BA4;
extern int D_10944B88[26];
extern void (__stdcall *D_10757760)(void *);

void func_103650D0(int *out1, int *out2) {
    struct Node *p, *next;
    *out1 = D_10944BCC - D_10944BD8;
    *out2 = D_10944BE0;
    for (p = D_10944BAC; p != 0; p = next) {
        next = p->next;
        D_10757760(p);
    }
    D_10944BAC = 0;
    if (D_10944B98 != 0) {
        D_10757760(D_10944BA8);
        D_10757760(D_10944BA0);
        D_10757760(D_10944BA4);
    }
    memset(D_10944B88, 0, sizeof(D_10944B88));
}

// --- repacked from src/auto/engine/func_10365160.c (0x10365160) ---
extern int D_10944B88[0x1a];
extern int D_10944BBC;

void func_10365160(int a0)
{
    memset(D_10944B88, 0, sizeof(D_10944B88));
    D_10944BBC = a0;
}

// --- repacked from src/auto/engine/func_10365180.c (0x10365180) ---
extern int D_10944BC0;
extern int D_10944B88;
extern int D_10944B94;
extern int D_10944B8C;
extern int D_10944B9C;
extern int D_10944BBC;
extern void *D_10944BA4;
extern void *D_10944BA0;
extern char D_1074B948[];
extern char D_1074B918[];
extern char D_1074B8DC[];
extern void *(__stdcall *D_10757758)(int);
extern void func_10364A60(int, char *, ...);
extern void func_10364BA0(int, int, int);

void func_10365180(int a1, int a2, int a3, int a4, int a5) {
    D_10944BC0 = a1;
    D_10944B88 = a4;
    D_10944B94 = a3;
    D_10944B8C = a5;
    D_10944B9C = a2 - 1;
    if ((a2 - 1) & ~(a2 - 1)) {
        func_10364A60(D_10944BBC, D_1074B948, a2);
        func_10364BA0(5, 0, 0);
    }
    D_10944BA4 = D_10757758(a3 * 4);
    D_10944BA0 = D_10757758(a3 * 4);
    if (D_10944BA4 == 0 || D_10944BA0 == 0) {
        func_10364A60(D_10944BBC, D_1074B918);
        func_10364BA0(4, 0, 0);
    }
    if (D_10944BC0 >= 1) {
        func_10364A60(D_10944BBC, D_1074B8DC, a2);
    }
}

// --- repacked from src/auto/engine/func_10365350.c (0x10365350) ---
int func_10365350(const int *lhs, const int *rhs) {
    return *lhs - *rhs;
}
