extern "C" {
    unsigned int __cdecl _rotr(unsigned int, int);
    extern const wchar_t Str_10640DF8[];
    extern const char Str_1067091C[];
    extern const char Str_1067E3D0[];
    void __cdecl DecodeDXT3_105CC1E0(const unsigned int* Src, int Width, int Height, unsigned int* Dst);
}
#pragma intrinsic(_rotr)
class FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) FMalloc* GMalloc;
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
static __inline int MaxInt(int a, int b) { return a >= b ? a : b; }
int __cdecl ConvertDXT3_105CA7A0(
    const unsigned int* Src,
    int Width,
    int Height,
    int bMustBeDXT1,
    unsigned int** OutData,
    int bForceRGBA)
{
    unsigned int AlphaMask = 0xFFFFFFFF;
    int NumBlocks = MaxInt(Width / 4, 1) * MaxInt(Height / 4, 1);
    const unsigned int* A = Src;
    int Count = NumBlocks;
    while (Count-- != 0) {
        if (AlphaMask != 0xFFFFFFFF) break;
        AlphaMask &= *A++; AlphaMask &= *A; A += 3;
        
    }
    if (AlphaMask == 0xFFFFFFFF && !bForceRGBA) {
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
        appFailAssert(Str_1067091C, Str_1067E3D0, 0x530);
        return 0;
    } else {
        unsigned int* Dst = (unsigned int*)GMalloc->Malloc(Width * Height * 4, Str_10640DF8);
        *OutData = Dst;
        DecodeDXT3_105CC1E0(Src, Width, Height, Dst);
        return 0;
    }
}
