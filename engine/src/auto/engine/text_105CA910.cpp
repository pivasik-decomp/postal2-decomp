extern "C" {
    unsigned int __cdecl _rotr(unsigned int, int);
    extern const wchar_t Str_10640DF8[];
    extern const char Str_1067091C[];
    extern const char Str_1067E3D0[];
    void __cdecl DecodeDXT5_105CC530(const unsigned int* Src, int Width, int Height, unsigned int* Dst);
}
#pragma intrinsic(_rotr)
class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) FMalloc* GMalloc;
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
static __inline int MaxInt(int a, int b) { return a >= b ? a : b; }
int __cdecl ConvertDXT5_105CA910(
    const unsigned int* Src,
    int Width,
    int Height,
    int bMustBeDXT1,
    unsigned int** OutData,
    int bForceRGBA)
{
    unsigned short AlphaMask = 0xFFFF;
    int NumBlocks = MaxInt(Width / 4, 1) * MaxInt(Height / 4, 1);
    const unsigned short* A = (const unsigned short*)Src;
    int Count = NumBlocks;
    while (Count-- != 0) {
        if (AlphaMask != 0xFFFF) break;
        AlphaMask = *A; A += 8;
    }
    if (AlphaMask == 0xFFFF && !bForceRGBA) {
        unsigned int* Dst = (unsigned int*)GMalloc->Malloc(NumBlocks * 8, Str_10640DF8);
        *OutData = Dst;
        const unsigned int* S = Src + 2;
        for (int i = 0; i < NumBlocks; i++) {
            unsigned short* C = (unsigned short*)S;
            if (C[1] > C[0]) {
                unsigned int v = *S++;
                *Dst++ = _rotr(v, 16);
                *Dst++ = (*S) ^ 0x55555555;
            } else {
                *Dst++ = *S++;
                *Dst++ = *S;
            }
            S += 3;
        }
        return 1;
    } else if (bMustBeDXT1) {
        appFailAssert(Str_1067091C, Str_1067E3D0, 0x58e);
        return 0;
    } else {
        unsigned int* Dst = (unsigned int*)GMalloc->Malloc(Width * Height * 4, Str_10640DF8);
        *OutData = Dst;
        DecodeDXT5_105CC530(Src, Width, Height, Dst);
        return 0;
    }
}
