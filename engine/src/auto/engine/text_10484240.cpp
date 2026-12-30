struct YUVCtx {
    unsigned char pad_0[0x182c];
    int stride;          // 0x182c
    unsigned char pad_1830[0xc];
    unsigned char* Y;    // 0x183c
    int pad_1840;
    unsigned char* U;    // 0x1844
    int pad_1848;
    unsigned char* V;    // 0x184c
};

extern "C" void __cdecl yuv_2x2_10484240(YUVCtx* ctx, int x, int y, const unsigned char* src) {
    unsigned char* pY = ctx->Y + ctx->stride * y + x;
    *pY++ = src[0];
    *pY++ = src[1];
    pY += ctx->stride - 2;
    *pY++ = src[2];
    *pY = src[3];
    ctx->U[(y / 2) * (ctx->stride / 2) + (x / 2)] = src[4];
    ctx->V[(y / 2) * (ctx->stride / 2) + (x / 2)] = src[5];
}
