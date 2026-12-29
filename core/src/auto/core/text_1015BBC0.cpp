struct FGlobal {
    unsigned char pad[0x2c];
    int Flag;
};
extern "C" extern FGlobal* D_101F34B4;
struct FObj_1015BBC0 {
    int pad;
    unsigned int Value;
    void __thiscall Set(unsigned int Low, unsigned int High) {
        if (!D_101F34B4->Flag)
            Value = Low;
        else
            Value = (High << 16) | Low;
    }
};
void (FObj_1015BBC0::*p_1015BBC0)(unsigned int, unsigned int) = &FObj_1015BBC0::Set;
