class CMip29EB0 {
public:
    unsigned char pad00[0x34];
    int Width;
    int Height;
    int FirstMip;
    int NumMips;
    int Format;
    int CalcSize();
};

int CMip29EB0::CalcSize() {
    int Total = 0;
    for (int i = FirstMip; i < NumMips; i++) {
        int bpp;
        switch (Format) {
        case 21:
        case 22:
        case 31:
        case 34:
        case 62:
        case 63:
        case 64:
        case 65:
        case 71:
        case 75:
        case 77:
        case 79:
            bpp = 32;
            break;
        case 20:
            bpp = 24;
            break;
        case 23:
        case 24:
        case 25:
        case 26:
        case 29:
        case 30:
        case 40:
        case 51:
        case 60:
        case 61:
        case 70:
        case 73:
        case 80:
            bpp = 16;
            break;
        case 27:
        case 28:
        case 41:
        case 50:
        case 52:
        case 0x32545844:
        case 0x33545844:
        case 0x34545844:
        case 0x35545844:
            bpp = 8;
            break;
        case 0x31545844:
            bpp = 4;
            break;
        default:
            bpp = 0;
            break;
        }
        Total += (((Width >> i) * bpp) / 8) * (Height >> i);
    }
    return Total;
}
