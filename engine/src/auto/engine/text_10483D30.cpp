struct VideoFrame {
    char pad0[0x182c];
    int Width;
    char pad1830[0xc];
    unsigned char* Y;
    unsigned char* PrevY;
    unsigned char* U;
    unsigned char* PrevU;
    unsigned char* V;
    unsigned char* PrevV;
};

static inline void CopyRow8(unsigned char* d, unsigned char* s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
}
static inline void CopyRow4(unsigned char* d, unsigned char* s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
}

extern "C" void __cdecl func_10483D30(VideoFrame* f, int x, int y, unsigned char mv, signed char dx, signed char dy) {
    int sx = x - (mv >> 4) - dx + 8;
    int sy = y - (mv & 0xf) - dy + 8;

    unsigned char* dst = f->Y + f->Width * y + x;
    unsigned char* src = f->PrevY + f->Width * sy + sx;
    CopyRow8(dst, src); dst += f->Width; src += f->Width;
    CopyRow8(dst, src); dst += f->Width; src += f->Width;
    CopyRow8(dst, src); dst += f->Width; src += f->Width;
    CopyRow8(dst, src); dst += f->Width; src += f->Width;
    CopyRow8(dst, src); dst += f->Width; src += f->Width;
    CopyRow8(dst, src); dst += f->Width; src += f->Width;
    CopyRow8(dst, src); dst += f->Width; src += f->Width;
    CopyRow8(dst, src);

    int hw = f->Width / 2;
    dst = f->U + hw * (y / 2) + x / 2;
    src = f->PrevU + hw * (sy / 2) + (sx + 1) / 2;
    CopyRow4(dst, src); dst += f->Width / 2; src += f->Width / 2;
    CopyRow4(dst, src); dst += f->Width / 2; src += f->Width / 2;
    CopyRow4(dst, src); dst += f->Width / 2; src += f->Width / 2;
    CopyRow4(dst, src);

    hw = f->Width / 2;
    dst = f->V + hw * (y / 2) + x / 2;
    src = f->PrevV + hw * (sy / 2) + (sx + 1) / 2;
    CopyRow4(dst, src); dst += f->Width / 2; src += f->Width / 2;
    CopyRow4(dst, src); dst += f->Width / 2; src += f->Width / 2;
    CopyRow4(dst, src); dst += f->Width / 2; src += f->Width / 2;
    CopyRow4(dst, src);
}
