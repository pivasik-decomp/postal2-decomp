// --- repacked from src/auto/engine/text_1057B3F0.cpp (0x1057B3F0) ---
struct Elem32 { char pad[0x20]; };
struct OutPtr { Elem32* P; };
struct Obj1057B3F0 {
    char pad0[0x1c];
    int Flag;
    Elem32* Base;
    OutPtr* func_1057B3F0(OutPtr* Out, int Idx) const;
};
OutPtr* Obj1057B3F0::func_1057B3F0(OutPtr* Out, int Idx) const {
    if (Flag) {
        Out->P = 0;
        return Out;
    }
    Out->P = Base + Idx;
    return Out;
}
