// --- repacked from src/auto/engine/text_105E6470.cpp (0x105E6470) ---
struct Inner105E6470 {
    char pad0[0x38];
    int Flag;
};
struct Obj105E6470 {
    char pad0[0x64];
    Inner105E6470* Inner;
    void func_105E2480();
    void func_105E6470();
};
void Obj105E6470::func_105E6470() {
    if (!Inner->Flag)
        func_105E2480();
}
