struct FGrid {
    char pad0[0x268];
    unsigned char Mode;    // 0x268
    char pad1[0x07];
    int Width;             // 0x270
    int Height;            // 0x274

    void __thiscall BuildIndices_104B8EA0(unsigned short* Idx);
};

void __thiscall FGrid::BuildIndices_104B8EA0(unsigned short* Idx) {
    unsigned short* p = Idx;
    if (Mode == 1) {
        for (int y = 0; y < Height - 1; y++) {
            if (y & 1) {
                for (int x = 0; x < Width - 1; x++) {
                    *p++ = (unsigned short)(x + y * Width);
                    *p++ = (unsigned short)(x + (y + 1) * Width + 1);
                    *p++ = (unsigned short)(x + y * Width + 1);
                    *p++ = (unsigned short)(x + y * Width);
                    *p++ = (unsigned short)(x + (y + 1) * Width);
                    *p++ = (unsigned short)(x + (y + 1) * Width + 1);
                }
            } else {
                for (int x = 0; x < Width - 1; x++) {
                    *p++ = (unsigned short)(x + y * Width);
                    *p++ = (unsigned short)(x + (y + 1) * Width);
                    *p++ = (unsigned short)(x + y * Width + 1);
                    *p++ = (unsigned short)(x + (y + 1) * Width);
                    *p++ = (unsigned short)(x + (y + 1) * Width + 1);
                    *p++ = (unsigned short)(x + y * Width + 1);
                }
            }
        }
    } else {
        for (int y = 0; y < Height - 1; y++) {
            for (int x = 0; x < Width - 1; x++) {
                *p++ = (unsigned short)(x + y * Width);
                *p++ = (unsigned short)(x + (y + 1) * Width + 1);
                *p++ = (unsigned short)(x + y * Width + 1);
                *p++ = (unsigned short)(x + y * Width);
                *p++ = (unsigned short)(x + (y + 1) * Width);
                *p++ = (unsigned short)(x + (y + 1) * Width + 1);
            }
        }
    }
}
