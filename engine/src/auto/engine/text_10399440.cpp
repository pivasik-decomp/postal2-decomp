#include <string.h>

// --- repacked from src/auto/engine/w20_func_10399440.c (0x10399440) ---
typedef struct TexInfo { int w, h, data; } TexInfo;
typedef struct DDSDesc {
    int dwSize, dwFlags, dwHeight, dwWidth, lPitch;
    int dwBackBufferCount, dwMipMapCount, dwAlphaBitDepth, dwReserved, lpSurface;
    int pad[8];
    int pf_dwSize, pf_dwFlags, pf_dwFourCC, pf_dwRGBBitCount;
    int pf_dwRBitMask, pf_dwGBitMask, pf_dwBBitMask, pf_dwRGBAlphaBitMask;
    int pad2[5];
} DDSDesc;
extern void *__cdecl calloc(unsigned int n, unsigned int s);
extern int __cdecl func_10399BF0(DDSDesc *src, int fmt);
extern void __cdecl func_10399C50(DDSDesc *src, int zero1, DDSDesc *dst, void *out, int fmt, void *cb, int out_size, int arg3, int arg4);
extern void D_10944CB8(void);

void *__cdecl func_10399440(TexInfo *info, int *out_size, int arg3, int arg4) {
    DDSDesc src, dst;
    void *out;
    memset(&src, 0, sizeof(src));
    src.dwSize = sizeof(src);
    src.dwWidth = info->w;
    src.dwHeight = info->h;
    src.lpSurface = info->data;
    src.lPitch = info->w * 4;
    memset(&dst, 0, sizeof(dst));
    dst.dwSize = sizeof(dst);
    src.dwFlags = 0x180e;
    src.pf_dwFlags = 0x40;
    src.pf_dwRGBBitCount = 0x20;
    src.pf_dwRBitMask = 0x00ff0000;
    src.pf_dwGBitMask = 0x0000ff00;
    src.pf_dwBBitMask = 0x000000ff;
    *out_size = func_10399BF0(&src, 0);
    out = calloc(1, *out_size);
    func_10399C50(&src, 0, &dst, out, 0, D_10944CB8, *out_size, arg3, arg4);
    return out;
}

// --- repacked from src/auto/engine/w20_func_10399530.c (0x10399530) ---
typedef struct TexInfo { int w, h, data; } TexInfo;
typedef struct DDSDesc {
    int dwSize, dwFlags, dwHeight, dwWidth, lPitch;
    int dwBackBufferCount, dwMipMapCount, dwAlphaBitDepth, dwReserved, lpSurface;
    int pad[8];
    int pf_dwSize, pf_dwFlags, pf_dwFourCC, pf_dwRGBBitCount;
    int pf_dwRBitMask, pf_dwGBitMask, pf_dwBBitMask, pf_dwRGBAlphaBitMask;
    int pad2[5];
} DDSDesc;
extern void *__cdecl calloc(unsigned int n, unsigned int s);
extern int __cdecl func_10399BF0(DDSDesc *src, int fmt);
extern void __cdecl func_10399C50(DDSDesc *src, int zero1, DDSDesc *dst, void *out, int fmt, void *cb, int out_size, int arg3, int zero2);
extern void D_10944CB8(void);

void *__cdecl func_10399530(TexInfo *info, int *out_size, int arg3) {
    DDSDesc src, dst;
    void *out;
    memset(&src, 0, sizeof(src));
    src.dwSize = sizeof(src);
    src.dwWidth = info->w;
    src.dwHeight = info->h;
    src.lpSurface = info->data;
    src.lPitch = info->w * 4;
    memset(&dst, 0, sizeof(dst));
    dst.dwSize = sizeof(dst);
    src.dwFlags = 0x180e;
    src.pf_dwFlags = 0x41;
    src.pf_dwRGBBitCount = 0x20;
    src.pf_dwRBitMask = 0x00ff0000;
    src.pf_dwGBitMask = 0x0000ff00;
    src.pf_dwBBitMask = 0x000000ff;
    src.pf_dwRGBAlphaBitMask = 0xff000000;
    *out_size = func_10399BF0(&src, 0x2);
    out = calloc(1, *out_size);
    func_10399C50(&src, 0, &dst, out, 0x2, D_10944CB8, *out_size, arg3, 0);
    return out;
}

// --- repacked from src/auto/engine/w20_func_10399620.c (0x10399620) ---
typedef struct TexInfo { int w, h, data; } TexInfo;
typedef struct DDSDesc {
    int dwSize, dwFlags, dwHeight, dwWidth, lPitch;
    int dwBackBufferCount, dwMipMapCount, dwAlphaBitDepth, dwReserved, lpSurface;
    int pad[8];
    int pf_dwSize, pf_dwFlags, pf_dwFourCC, pf_dwRGBBitCount;
    int pf_dwRBitMask, pf_dwGBitMask, pf_dwBBitMask, pf_dwRGBAlphaBitMask;
    int pad2[5];
} DDSDesc;
extern void *__cdecl calloc(unsigned int n, unsigned int s);
extern int __cdecl func_10399BF0(DDSDesc *src, int fmt);
extern void __cdecl func_10399C50(DDSDesc *src, int zero1, DDSDesc *dst, void *out, int fmt, void *cb, int out_size, int arg3, int zero2);
extern void D_10944CB8(void);

void *__cdecl func_10399620(TexInfo *info, int *out_size, int arg3) {
    DDSDesc src, dst;
    void *out;
    memset(&src, 0, sizeof(src));
    src.dwSize = sizeof(src);
    src.dwWidth = info->w;
    src.dwHeight = info->h;
    src.lpSurface = info->data;
    src.lPitch = info->w * 4;
    memset(&dst, 0, sizeof(dst));
    dst.dwSize = sizeof(dst);
    src.dwFlags = 0x180e;
    src.pf_dwFlags = 0x41;
    src.pf_dwRGBBitCount = 0x20;
    src.pf_dwRBitMask = 0x00ff0000;
    src.pf_dwGBitMask = 0x0000ff00;
    src.pf_dwBBitMask = 0x000000ff;
    src.pf_dwRGBAlphaBitMask = 0xff000000;
    *out_size = func_10399BF0(&src, 0x100);
    out = calloc(1, *out_size);
    func_10399C50(&src, 0, &dst, out, 0x100, D_10944CB8, *out_size, arg3, 0);
    return out;
}

// --- repacked from src/auto/engine/w20_func_10399710.c (0x10399710) ---
typedef struct TexInfo { int w, h, data; } TexInfo;
typedef struct DDSDesc {
    int dwSize, dwFlags, dwHeight, dwWidth, lPitch;
    int dwBackBufferCount, dwMipMapCount, dwAlphaBitDepth, dwReserved, lpSurface;
    int pad[8];
    int pf_dwSize, pf_dwFlags, pf_dwFourCC, pf_dwRGBBitCount;
    int pf_dwRBitMask, pf_dwGBitMask, pf_dwBBitMask, pf_dwRGBAlphaBitMask;
    int pad2[5];
} DDSDesc;
extern void *__cdecl calloc(unsigned int n, unsigned int s);
extern int __cdecl func_10399BF0(DDSDesc *src, int fmt);
extern void __cdecl func_10399C50(DDSDesc *src, int zero1, DDSDesc *dst, void *out, int fmt, void *cb, int out_size, int arg3, int zero2);
extern void D_10944CB8(void);

void *__cdecl func_10399710(TexInfo *info, int *out_size, int arg3) {
    DDSDesc src, dst;
    void *out;
    memset(&src, 0, sizeof(src));
    src.dwSize = sizeof(src);
    src.dwWidth = info->w;
    src.dwHeight = info->h;
    src.lpSurface = info->data;
    src.lPitch = info->w * 4;
    memset(&dst, 0, sizeof(dst));
    dst.dwSize = sizeof(dst);
    src.dwFlags = 0x180e;
    src.pf_dwFlags = 0x41;
    src.pf_dwRGBBitCount = 0x20;
    src.pf_dwRBitMask = 0x00ff0000;
    src.pf_dwGBitMask = 0x0000ff00;
    src.pf_dwBBitMask = 0x000000ff;
    src.pf_dwRGBAlphaBitMask = 0xff000000;
    *out_size = func_10399BF0(&src, 0x200);
    out = calloc(1, *out_size);
    func_10399C50(&src, 0, &dst, out, 0x200, D_10944CB8, *out_size, arg3, 0);
    return out;
}

// --- repacked from src/auto/engine/func_10399800.c (0x10399800) ---
typedef struct Ctx {
    char pad0[0x237e];
    short fmt;
    short mip_override;
    char pad1[0x26];
    short flag51;
} Ctx;

extern void __cdecl func_10395C90(Ctx *ctx, int size, const void *data);
extern unsigned char D_10944CF4;
extern unsigned char D_10944C51;

void __cdecl func_10399800(Ctx *ctx, int w, int h, int depth, unsigned char has_bits, int bits, int unused, int linear_size)
{
    unsigned int magic = 0x20534444;
    unsigned int hdr[31];
    unsigned int mips;
    int m;
    short fmt;

    (void)depth;
    (void)unused;
    func_10395C90(ctx, 4, &magic);
    memset(hdr, 0, sizeof(hdr));
    hdr[0] = 0x7c;
    fmt = ctx->fmt;
    hdr[1] = 0x81007;
    if (fmt != 0x21) hdr[1] = 0xa1007;
    hdr[3] = w;
    hdr[2] = h;
    hdr[21] = has_bits ? bits : 0;
    hdr[4] = linear_size;
    if (ctx->flag51 == 0x51) {
        hdr[27] |= 0xfe00;
    }
    if (D_10944CF4) {
        hdr[6] = 0;
    } else if (fmt == 0x1f) {
        hdr[6] = ctx->mip_override;
        mips = 0;
        m = w > h ? w : h;
        while (m) {
            mips++;
            m >>= 1;
        }
        if ((unsigned int)ctx->mip_override > mips) {
            hdr[6] = mips;
        }
    } else {
        mips = 0;
        m = w > h ? w : h;
        while (m) {
            mips++;
            m >>= 1;
        }
        hdr[6] = mips;
    }
    hdr[18] = 0x20;
    hdr[19] = 0x04;
    if (D_10944C51) {
        hdr[20] = (bits == 0x100) ? 0x33545844 : 0x35545844;
    } else {
        hdr[20] = 0x31545844;
    }
    hdr[26] = (fmt == 0x21) ? 0x1000 : 0x401008;
    hdr[28] = 0x58534444;
    hdr[29] = 0xffffffff;
    hdr[30] = 0xffffffff;
    func_10395C90(ctx, 0x7c, hdr);
}

// --- repacked from src/auto/engine/w21_func_10399990.c (0x10399990) ---
extern int __cdecl func_10395C90(int a, int b, int c);
int __cdecl func_10399990(int a, int b, int c) {
    return func_10395C90(a, c, b);
}

// --- repacked from src/auto/engine/w21_func_10399BD0.c (0x10399BD0) ---
extern double D_10685430;
extern float D_10944CC4;
void __cdecl func_10399BD0(void) {
    D_10944CC4 = (float)D_10685430;
}

// --- repacked from src/auto/engine/w21_func_10399BE0.c (0x10399BE0) ---
extern int D_10759580;
void __cdecl func_10399BE0(int v) {
    D_10759580 = v;
}

// --- repacked from src/auto/engine/w21_func_10399BF0.c (0x10399BF0) ---
typedef struct D { int a, b; unsigned int h, w; } D;
unsigned int __cdecl func_10399BF0(D *d, unsigned int fmt) {
    unsigned int b = (fmt & 0xff00) ? 16 : 8;
    return ((d->w + 3) >> 2) * ((d->h + 3) >> 2) * b;
}

// --- repacked from src/auto/engine/w21_func_10399C20.c (0x10399C20) ---
unsigned int __cdecl func_10399C20(unsigned int w, unsigned int h, unsigned int fmt) {
    unsigned int b = (fmt & 0xff00) ? 16 : 8;
    return ((w + 3) >> 2) * ((h + 3) >> 2) * b;
}
