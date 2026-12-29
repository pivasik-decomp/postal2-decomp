typedef unsigned char BYTE;
typedef int INT;
struct FGlobalMath {
    BYTE Pad0[0x8C];
    float TrigFLOAT[16384];
    float CosFloat(float F);
};
float FGlobalMath::CosFloat(float F) {
    return TrigFLOAT[((0x4000 - (INT)((F * 65536.f) / -6.283185307179586)) >> 2) & 0x3FFF];
}
