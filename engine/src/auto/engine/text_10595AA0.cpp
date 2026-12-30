// --- repacked from src/auto/engine/text_10595BD0.cpp (0x10595BD0) ---
struct Obj10595BD0 {
    char pad0[0x68];
    int A;
    char pad6c[0x108 - 0x6c];
    int B;
};
int func_10595BD0(Obj10595BD0* P) {
    return P->A * 16 + P->B * 24 + 0x98;
}
