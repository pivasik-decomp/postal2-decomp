/* 105593E0 */
// --- repacked from Worker 3 Wave 9 (0x10559F80) ---
struct Target9F80 {
    unsigned char pad[0x294];
    int f294;
    int f298;
    int f29c;
    int f2a0;
    int f2a4;
    int f2a8;
    int f2ac;
    int f2b0;
    unsigned int Flags;
};
struct Owner9F80 {
    void Reset(Target9F80* t);
};
void Owner9F80::Reset(Target9F80* t) {
    t->Flags &= ~1u;
    t->f294 = 10000000;
    t->f2a0 = 0;
    t->f2a4 = 0;
    t->f2a8 = 0;
    t->f2ac = t->f2b0;
}
