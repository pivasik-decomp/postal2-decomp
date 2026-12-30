#include <stdarg.h>
#include <stdio.h>
#include <string.h>

// --- repacked from src/auto/engine/func_103946B0.c (0x103946B0) ---
struct Slice46B { int f00, f04, f08, f0c, f10; };
extern void func_10394830(int, int, int);

void __stdcall func_103946B0(int a0, struct Slice46B *s, int off)
{
    func_10394830(a0, s->f0c + off, s->f10);
}

// --- repacked from src/auto/engine/func_103949C0.c (0x103949C0) ---
struct Stream949C0 {
    char buf[0x1000];
    int pos;
    int len;
    char unget[8];
    int unget_cnt;
    void* fp;
    int line;
    int col;
    int eof;
};

extern int __stdcall func_10386660(void* buf, int size, int count, void* fp);

char func_103949C0(struct Stream949C0* s) {
    char c;
    if (s->eof)
        return 0;
    if (s->unget_cnt) {
        c = s->unget[--s->unget_cnt];
    } else if (s->pos >= s->len) {
        s->pos = 1;
        s->len = func_10386660(s->buf, 1, 0x1000, s->fp);
        if (s->len) {
            c = s->buf[0];
        } else {
            c = 0;
            s->eof = 1;
        }
    } else {
        c = s->buf[s->pos++];
    }
    if (c == '\n') {
        s->line++;
        s->col = 1;
    } else {
        s->col++;
    }
    return c;
}

// --- repacked from src/auto/engine/w2_func_10394A60.c (0x10394A60) ---
typedef struct Reader {
    char pad[0x1008];
    char buf[8];
    int nbuf;
    int pad2;
    int line;
    int col;
    int flag;
} Reader;

void func_10394A60(Reader* r, char c) {
    if (r->nbuf < 4) {
        r->buf[r->nbuf] = c;
        r->nbuf++;
    }
    if (r->flag)
        r->flag = 0;
    if (c == '\n') {
        r->line--;
        r->col = 0x7fff0000;
    } else {
        r->col--;
    }
}

// --- repacked from src/auto/engine/func_10395020.c (0x10395020) ---
/* Engine.dll Shard A1-B: func_10395020 (text_10394460.obj) */
extern void (*D_10757760)(void);

void func_10395020(void) {
    D_10757760();
}

// --- repacked from src/auto/engine/w4_func_10395030.c (0x10395030) ---
void __stdcall func_10395030(char* obj, int v) {
    *(int*)(obj + 0x1024) = v;
}

// --- repacked from src/auto/engine/w3_func_10395050.c (0x10395050) ---
int __stdcall func_10395050(const char* obj) {
    return *(const int*)(obj + 0x1024);
}

// --- repacked from src/auto/engine/w3_func_10395060.c (0x10395060) ---
char* __stdcall func_10395060(char* obj) {
    return obj + 0x1028;
}

// --- repacked from src/auto/engine/func_10395070.c (0x10395070) ---
void func_10395070(char *obj, const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    vsprintf(obj + 0x1028, fmt, ap);
    va_end(ap);
}

// --- repacked from src/auto/engine/w17_func_10395090.c (0x10395090) ---
extern char D_10944B1C;
typedef struct Buf { char str[0x400]; int a, b, c; } Buf;
extern void __stdcall func_10394AC0(Buf *buf, int x, int y, int z);
void __stdcall func_10395090(int a, int x, int z) {
    Buf buf;
    int i;
    buf.str[0] = D_10944B1C;
    for (i = 1; i < 0x400; i++) buf.str[i] = 0;
    buf.b = 0;
    buf.c = 0;
    buf.a = a;
    func_10394AC0(&buf, x, 0, z);
}

// --- repacked from src/auto/engine/w3_func_10395100.c (0x10395100) ---
int __stdcall func_10395100(const char* obj) {
    return *(const int*)(obj + 0x400);
}

// --- repacked from src/auto/engine/w2_func_10395110.c (0x10395110) ---
typedef struct Entry {
    const char* name;
    int pad[5];
    int val;
    int pad2;
} Entry;

int __stdcall func_10395110(Entry* e, const char* key) {
    while (e->name != 0) {
        if (strcmp(key, e->name) == 0)
            return e->val;
        e++;
    }
    return 0;
}

// --- repacked from src/auto/engine/func_103951F0.c (0x103951F0) ---
extern void *(__stdcall *D_10757754)(int);

struct Node51F { int f00, f04, f08; };

struct Node51F *__stdcall func_103951F0(int a0)
{
    struct Node51F *n = (struct Node51F *)D_10757754(12);
    n->f00 = a0;
    n->f04 = 0;
    n->f08 = 0;
    return n;
}

// --- repacked from src/auto/engine/w18_func_10395300.c (0x10395300) ---
typedef struct Sub { int f0, f4; } Sub;
typedef struct Stream { int f0, f4; Sub *f8; } Stream;
extern void __stdcall func_103867D0(const char *buf, int len, int one, int dst);
extern void __stdcall func_103954A0(Stream *s);

void __cdecl func_10395300(Stream *s, const char *fmt, ...) {
    char buf[1024];
    va_list ap;
    va_start(ap, fmt);
    vsprintf(buf, fmt, ap);
    func_103867D0(buf, (int)strlen(buf), 1, s->f0);
    s->f8->f4 = 1;
    func_103954A0(s);
}
