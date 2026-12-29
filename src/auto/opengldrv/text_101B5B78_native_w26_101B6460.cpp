struct Stage101B6460 {
    char pad0[0x38];
    int f38;
    char pad3c[0x50 - 0x3c];
    int f50;
    int f54;
    int f58;
    int f5c;
    int f60;
    int f64;
    int f68;
    char pad6c[0xf0 - 0x6c];
    int fF0;
};
struct State101B6460 {
    char pad0[0x174];
    int f174;
    int f178;
    int f17c;
    char pad180[0x438 - 0x180];
    Stage101B6460* f438;
    char pad43c[0x458 - 0x43c];
    int f458;
};
struct Obj101B6460 {
    char pad0[0x23610];
    State101B6460* s;
    void helper(int* dst, int arg);
    void func();
};
void Obj101B6460::func() {
    int n = 1;
    Stage101B6460* st = s->f438;
    st->f5c = 0x8577;
    st->f60 = s->f174 ? 0x8577 : st->f60;
    int t = s->f174 ? 0x104 : 0x1e01;
    st->f68 = 0x8577;
    st->f54 = 0x1e01;
    st->f50 = t;
    if (s->f17c) { n = 2; helper(&s->f438->fF0, s->f17c); }
    s->f438->f38 = n;
    s->f458 = 1;
}
