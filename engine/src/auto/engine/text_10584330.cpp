// --- repacked from src/auto/engine/text_10585010.cpp (0x10585010) ---
struct Key10585010 {
    float F;
    unsigned short A;
    unsigned short B;
};
int func_10585010(const Key10585010* L, const Key10585010* R) {
    if (L->A > R->A) return 1;
    if (L->A < R->A) return -1;
    if (L->F < R->F) return 1;
    if (L->F > R->F) return -1;
    if (L->B > R->B) return 1;
    if (L->B < R->B) return -1;
    return 0;
}
