extern "C" unsigned char* __cdecl func_10029FD0(unsigned char* Base, int Format, int Pitch, int X, int Y) {
    switch (Format) {
    case 3:
        return Base + (Y / 4) * Pitch + X * 2;
    case 7:
    case 8:
        return Base + (Y / 4) * Pitch + X * 4;
    case 1:
    case 5:
        return Base + Y * Pitch + X * 4;
    case 4:
    case 11:
        return Base + Y * Pitch + X * 3;
    case 2:
    case 10:
        return Base + Y * Pitch + X * 2;
    case 0:
    case 9:
        return Base + Y * Pitch + X;
    case 6:
    default:
        return Base;
    }
}
