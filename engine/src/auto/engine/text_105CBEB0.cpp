static inline int MinI(int A, int B) { return (A >= B) ? B : A; }
static inline int MaxI(int A, int B) { return (A >= B) ? A : B; }
void __cdecl func_105CBEB0(unsigned char* Src, int Width, int Height, unsigned int* Dst) {
    int BlockW = MinI(Width, 4);
    int BlockH = MinI(Height, 4);
    unsigned int* DstEnd = Dst + Width * Height;
    for (int by = 0; by < MaxI(Height / 4, 1); ++by) {
        for (int bx = 0; bx < MaxI(Width / 4, 1); ++bx) {
            unsigned int Raw = *(unsigned int*)Src;
            unsigned int Bits = *(unsigned int*)(Src + 4);
            Src += 8;

            unsigned int r0 = (((Raw & 0xF800u) << 5) | (Raw & 0xE000u)) << 3;
            unsigned int g0 = ((Raw & 0x07E0u) << 5) | ((Raw >> 1) & 0x0300u);
            unsigned int b0 = ((Raw & 0x001Fu) << 3) | ((Raw >> 2) & 0x0007u);

            unsigned int r1 = ((Raw & 0xF80000FFu) | ((Raw >> 5) & 0x07000000u)) >> 8;
            unsigned int g1 = ((Raw & 0x07E00000u) | ((Raw >> 6) & 0x00180000u)) >> 11;
            unsigned int b1 = ((Raw & 0x001F0000u) | ((Raw >> 5) & 0x0000E000u)) >> 13;

            unsigned int Palette[4];
            Palette[0] = r0 | g0 | b0;
            Palette[1] = r1 | g1 | b1;
            Palette[2] = (((r0 * 21u + r1 * 11u) & 0x1FE00000u) |
                          ((g0 * 21u + g1 * 11u) & 0x001FE000u) |
                          ((b0 * 21u + b1 * 11u) & 0x00001FE0u)) >> 5;
            Palette[3] = (((r0 * 11u + r1 * 21u) & 0x1FE00000u) |
                          ((g0 * 11u + g1 * 21u) & 0x001FE000u) |
                          ((b0 * 11u + b1 * 21u) & 0x00001FE0u)) >> 5;

            int HasAlpha = (Palette[1] >= Palette[0]);

            unsigned int* Row = Dst;
            for (int y = 0; y < BlockH; ++y) {
                for (int x = 0; x < BlockW; ++x) {
                    if (&Row[x] >= DstEnd) {
                        return;
                    }
                    unsigned int Idx = Bits & 3u;
                    if (Idx == 3u && HasAlpha) {
                        Row[x] = Palette[3];
                    } else {
                        Row[x] = Palette[Idx] | 0xFF000000u;
                    }
                    Bits >>= 2;
                }
                Row += Width;
            }
            Dst += 4;
        }
        Dst += Width * 3;
    }
}
