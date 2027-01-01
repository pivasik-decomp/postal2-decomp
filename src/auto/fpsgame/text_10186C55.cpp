// --- repacked from src/auto/fpsgame/w56_10186C55.cpp (0x10186C55) ---
// Auto-matched ConvertFlags (0 rel, Wave 56)
unsigned int ConvertFlags(unsigned int in) {
    unsigned int out = 0;
    if (in & 0x10) out |= 0x80;
    if (in & 0x08) out |= 0x200;
    if (in & 0x04) out |= 0x400;
    if (in & 0x02) out |= 0x800;
    if (in & 0x01) out |= 0x1000;
    if (in & 0x80000) out |= 0x100;
    if (in & 0x300) {
        switch (in & 0x300) {
            case 0x100: out |= 0x2000; break;
            case 0x200: out |= 0x4000; break;
            case 0x300: out |= 0x6000; break;
        }
    }
    switch (in & 0x3000000) {
        case 0x1000000: out |= 0x8040; break;
        case 0x2000000: out |= 0x40; break;
        case 0x3000000: out |= 0x8000; break;
    }
    return out;
}
