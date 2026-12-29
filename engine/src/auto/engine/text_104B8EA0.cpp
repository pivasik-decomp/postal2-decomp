/* Batch 230 - grid triangle index generator (651 B) */
struct FGrid {
    char pad0[0x268];
    unsigned char Mode;
    char pad1[0x270 - 0x269];
    int SizeX;
    int SizeY;
};

extern "C" void __fastcall func_104B8EA0(FGrid* self, int edx, unsigned short* Idx) {
    unsigned short* p = Idx;
    if (self->Mode == 1) {
        for (int y = 0; y < self->SizeY - 1; y++) {
            if (y & 1) {
                for (int x = 0; x < self->SizeX - 1; x++) {
                    *p++ = (unsigned short)(x + y * self->SizeX);
                    *p++ = (unsigned short)(x + 1 + (y + 1) * self->SizeX);
                    *p++ = (unsigned short)(x + 1 + y * self->SizeX);
                    *p++ = (unsigned short)(x + y * self->SizeX);
                    *p++ = (unsigned short)(x + (y + 1) * self->SizeX);
                    *p++ = (unsigned short)(x + 1 + (y + 1) * self->SizeX);
                }
            } else {
                for (int x = 0; x < self->SizeX - 1; x++) {
                    *p++ = (unsigned short)(x + y * self->SizeX);
                    *p++ = (unsigned short)(x + (y + 1) * self->SizeX);
                    *p++ = (unsigned short)(x + 1 + y * self->SizeX);
                    *p++ = (unsigned short)(x + (y + 1) * self->SizeX);
                    *p++ = (unsigned short)(x + 1 + (y + 1) * self->SizeX);
                    *p++ = (unsigned short)(x + 1 + y * self->SizeX);
                }
            }
        }
    } else {
        for (int y = 0; y < self->SizeY - 1; y++) {
            for (int x = 0; x < self->SizeX - 1; x++) {
                *p++ = (unsigned short)(x + y * self->SizeX);
                *p++ = (unsigned short)(x + 1 + (y + 1) * self->SizeX);
                *p++ = (unsigned short)(x + 1 + y * self->SizeX);
                *p++ = (unsigned short)(x + y * self->SizeX);
                *p++ = (unsigned short)(x + (y + 1) * self->SizeX);
                *p++ = (unsigned short)(x + 1 + (y + 1) * self->SizeX);
            }
        }
    }
}
