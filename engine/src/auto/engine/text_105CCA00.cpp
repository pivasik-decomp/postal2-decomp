// --- repacked from src/auto/engine/text_105CD020.cpp (0x105CD020) ---
struct Global105CD020 {
    char pad0[0x6c];
    unsigned char Table[8];
    int A; // 0x74
    int B; // 0x78
};
extern Global105CD020* D_1093C680;
struct Obj105CD020 {
    char pad0[0x80];
    unsigned char Idx; // 0x80
    char pad81[0x88 - 0x81];
    int MinIdx;        // 0x88
    char pad8c[0xac - 0x8c];
    int MaxCount;      // 0xac
    int func_105CD020();
};
int Obj105CD020::func_105CD020() {
    Global105CD020* G = D_1093C680;
    if (!G || !Idx) return 0;
    int Count = MaxCount;
    int Val = G->Table[Idx];
    if (Val > Count - 1) Val = Count - 1;
    if (Count - Val < G->A) {
        Val = Count - G->A;
        if (Val < 0) Val = 0;
    }
    if (Count - Val > G->B) {
        int T = Count - G->B;
        if (Val < T) Val = T;
    }
    if (Val < MinIdx) Val = MinIdx;
    if (Val > Count - 1) Val = Count - 1;
    return Val;
}
