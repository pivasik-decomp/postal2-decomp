/* Batch 217 - 100.0% zero-alias match */
struct Packed { unsigned int V; };
extern "C" Packed* __fastcall func_10584010(Packed* self, int edx, unsigned int x, unsigned int y, unsigned int z) {
    self->V = (self->V & 0xC0000000u) | (x & 0x3FFu) | ((y & 0x3FFu) << 10) | ((z & 0x3FFu) << 20);
    return self;
}
