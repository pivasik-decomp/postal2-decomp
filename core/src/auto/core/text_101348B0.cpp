typedef unsigned char BYTE;
struct FGlobalMath {
    BYTE Pad0[0x8C];
    float TrigFLOAT[16384];
    float SinTab(int i) const;
};
float FGlobalMath::SinTab(int i) const {
    return TrigFLOAT[(i >> 2) & 0x3FFF];
}
