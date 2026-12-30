// --- repacked from src/auto/engine/func_1039B010.c (0x1039B010) ---
extern unsigned char D_10944D01;
typedef struct { unsigned short b:5; unsigned short g:6; unsigned short r:5; } RGB565;
void __cdecl func_1039B010(const RGB565 *src, unsigned int *dst) {
    unsigned int rgb[2][3]; int i; int c;
    for (i = 0; i < 2; i++) {
        rgb[i][0] = (src[i].r << 3) | (src[i].r >> 2);
        rgb[i][1] = (src[i].g << 2) | (src[i].g >> 4);
        rgb[i][2] = (src[i].b << 3) | (src[i].b >> 2);
        dst[i] = 0xff000000 | (rgb[i][0] << 16) | (rgb[i][1] << 8) | rgb[i][2];
    }
    if (*(const unsigned short *)&src[0] > *(const unsigned short *)&src[1]) {
        dst[3] = 0xff000000; dst[2] = 0xff000000;
        for (i = 0, c = 0; c < 24; i++, c += 8) {
            dst[2] |= ((rgb[0][i] * 2 + rgb[1][i] + 1) / 3) << (16 - c);
            dst[3] |= ((rgb[0][i] + rgb[1][i] * 2 + 1) / 3) << (16 - c);
        }
    } else {
        D_10944D01 = 1; dst[2] = 0xff000000; dst[3] = 0;
        for (i = 0, c = 0; c < 24; i++, c += 8)
            dst[2] |= ((rgb[0][i] + rgb[1][i]) >> 1) << (16 - c);
    }
}

// --- repacked from src/auto/engine/func_1039B150.c (0x1039B150) ---
/* Engine.dll Shard A1-B: func_1039B150 (text_1039A920.obj) */
void func_1039B150(const unsigned char* src, unsigned int* dst) {
    int i;
    for (i = 0; i < 2; i++) {
        dst[i] = src[i] ? (((unsigned int)src[i] << 24) | 0x00FFFFFF) : 0;
    }
    if (src[0] > src[1]) {
        for (i = 0; i < 6; i++) {
            dst[i + 2] = ((((6 - i) * src[0] + (i + 1) * src[1] + 3) / 7) << 24);
            if (dst[i + 2])
                dst[i + 2] |= 0x00FFFFFF;
        }
    } else {
        for (i = 0; i < 4; i++) {
            dst[i + 2] = ((((4 - i) * src[0] + (i + 1) * src[1] + 2) / 5) << 24);
            if (dst[i + 2])
                dst[i + 2] |= 0x00FFFFFF;
        }
        dst[6] = 0;
        dst[7] = 0xFFFFFFFF;
    }
}

// --- repacked from src/auto/engine/func_1039B4E0.c (0x1039B4E0) ---
extern int func_1039B2B0(unsigned int, const char *, void *, void *);
extern const char D_10759584[];

int func_1039B4E0(void *a0, void *a1)
{
    return func_1039B2B0(0x80000001u, D_10759584, a0, a1);
}

// --- repacked from src/auto/engine/func_1039B570.c (0x1039B570) ---
extern double D_10685478;
extern float D_10944D04;

void func_1039B570(void)
{
    D_10944D04 = (float)D_10685478;
}

// --- repacked from src/auto/engine/func_1039B580.c (0x1039B580) ---
extern int D_10759928[];
extern int D_10759728[];
extern int D_107595A8[];

void func_1039B580(const unsigned char* src, unsigned char* dst, int x, int y) {
    int block = D_10759928[((y >> 2) & 3) * 4 + ((x >> 2) & 3)];
    int add[4];
    int err[4];
    unsigned int i;
    for (i = 0; i < 4; i++) {
        if (i == 1) {
            err[1] = (src[1] & 3) << 1;
            dst[1] = src[1] & 0xFC;
            if (err[1] != 0 && dst[1] != 0xFC) {
                add[1] = D_10759728[((err[1] - block * 7) * 4 + (y & 3)) * 4 + (x & 3)];
                dst[1] += add[1] << 2;
            }
        } else {
            err[i] = src[i] & 7;
            dst[i] = src[i] & 0xF8;
            if (err[i] != 0 && dst[i] != 0xF8) {
                add[i] = D_107595A8[((block * 7 + err[i] - 1) * 4 + (y & 3)) * 4 + (x & 3)];
                dst[i] += add[i] << 3;
            }
        }
    }
}

// --- repacked from src/auto/engine/func_1039B670.c (0x1039B670) ---
extern int D_10759928[];
extern int D_107595A8[];

void func_1039B670(const unsigned char* src, unsigned char* dst, int x, int y) {
    int block = D_10759928[((y >> 2) & 3) * 4 + ((x >> 2) & 3)];
    int add[4];
    int err[4];
    unsigned int i;
    for (i = 0; i < 4; i++) {
        if (i == 3) {
            dst[3] = src[3] & 0x80;
        } else {
            err[i] = src[i] & 7;
            dst[i] = src[i] & 0xF8;
            if (err[i] != 0 && dst[i] != 0xF8) {
                add[i] = D_107595A8[((block * 7 + err[i] - 1) * 4 + (y & 3)) * 4 + (x & 3)];
                dst[i] += add[i] << 3;
            }
        }
    }
}

// --- repacked from src/auto/engine/func_1039B710.c (0x1039B710) ---
extern int D_10759928[];
extern int D_10759728[];
extern int D_107595A8[];

void func_1039B710(const unsigned char* src, unsigned char* dst, int x, int y) {
    int block = D_10759928[((y >> 2) & 3) * 4 + ((x >> 2) & 3)];
    int add[4];
    int err[4];
    unsigned int i;
    for (i = 0; i < 3; i++) {
        if (i == 1) {
            err[1] = src[1] & 7;
            dst[1] = src[1] & 0xF8;
            if (err[1] != 0 && dst[1] != 0xF8) {
                add[1] = D_10759728[((err[1] - block * 7) * 4 + (y & 3)) * 4 + (x & 3)];
                dst[1] += add[1] << 3;
            }
        } else if (i == 3) {
            dst[3] = src[3] & 0x80;
        } else {
            err[i] = src[i] & 7;
            dst[i] = src[i] & 0xF8;
            if (err[i] != 0 && dst[i] != 0xF8) {
                add[i] = D_107595A8[((block * 7 + err[i] - 1) * 4 + (y & 3)) * 4 + (x & 3)];
                dst[i] += add[i] << 3;
            }
        }
    }
}

// --- repacked from src/auto/engine/func_1039B810.c (0x1039B810) ---
extern int D_10759928[];
extern int D_10759728[];

void func_1039B810(const unsigned char* src, unsigned char* dst, int x, int y) {
    int block = D_10759928[((y >> 2) & 3) * 4 + ((x >> 2) & 3)];
    int add[4];
    int err[4];
    unsigned int i;
    for (i = 0; i < 4; i++) {
        if (i == 3) {
            dst[3] = src[3];
        } else {
            err[i] = (src[i] >> 1) & 7;
            dst[i] = src[i] & 0xF0;
            if (err[i] != 0 && dst[i] != 0xF0) {
                add[i] = D_10759728[((err[i] - block * 7) * 4 + (y & 3)) * 4 + (x & 3)];
                dst[i] += add[i] << 4;
            }
        }
    }
}
