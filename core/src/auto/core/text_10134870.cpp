typedef unsigned char BYTE;
typedef int INT;
struct FGlobalMath {
    BYTE Pad0[0x8C];
    float TrigFLOAT[16384];
    float SinFloat(float F);
};
float FGlobalMath::SinFloat(float F) {
    return TrigFLOAT[((INT)((F * 65536.f) / 6.283185307179586) >> 2) & 0x3FFF];
}
