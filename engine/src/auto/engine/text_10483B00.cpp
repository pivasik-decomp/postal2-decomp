struct YUVCtx {
    unsigned char pad_0[0x182c];
    int stride;          // 0x182c
    unsigned char pad_1830[0xc];
    unsigned char* Y;    // 0x183c
    unsigned char* PrevY;// 0x1840
    unsigned char* U;    // 0x1844
    unsigned char* PrevU;// 0x1848
    unsigned char* V;    // 0x184c
    unsigned char* PrevV;// 0x1850
};

extern "C" void __cdecl mc_copy_10483B00(YUVCtx* ctx, int x, int y, unsigned char mv, signed char dx, signed char dy) {
    int src_x = x - (mv >> 4) - dx + 8;
    int src_y = y - (mv & 0xf) - dy + 8;
    unsigned char* pY = ctx->Y + ctx->stride * y + x;
    unsigned char* pPrevY = ctx->PrevY + ctx->stride * src_y + src_x;
    for (int i = 0; i < 4; i++) {
        pY[0] = pPrevY[0];
        pY[1] = pPrevY[1];
        pY[2] = pPrevY[2];
        pY[3] = pPrevY[3];
        pY += ctx->stride;
        pPrevY += ctx->stride;
    }
    unsigned char* pU = ctx->U + (y / 2) * (ctx->stride / 2) + (x / 2);
    unsigned char* pPrevU = ctx->PrevU + (src_y / 2) * (ctx->stride / 2) + ((src_x + 1) / 2);
    for (int i = 0; i < 2; i++) {
        pU[0] = pPrevU[0];
        pU[1] = pPrevU[1];
        pU += ctx->stride / 2;
        pPrevU += ctx->stride / 2;
    }
    unsigned char* pV = ctx->V + (y / 2) * (ctx->stride / 2) + (x / 2);
    unsigned char* pPrevV = ctx->PrevV + (src_y / 2) * (ctx->stride / 2) + ((src_x + 1) / 2);
    for (int i = 0; i < 2; i++) {
        pV[0] = pPrevV[0];
        pV[1] = pPrevV[1];
        pV += ctx->stride / 2;
        pPrevV += ctx->stride / 2;
    }
}
