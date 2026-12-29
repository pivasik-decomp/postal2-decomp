struct FGlobalMath {
    unsigned char pad[0x8c];
    float TrigFLOAT[16384];
    float __thiscall CosTab(int i) const {
        return TrigFLOAT[((i + 0x4000) >> 2) & 0x3fff];
    }
};
float (FGlobalMath::*p_1012ACF0)(int) const = &FGlobalMath::CosTab;
