struct Sub105CD860 {
    void func_105CD020();
};
struct Obj105CD860 {
    char pad0[0xc];
    Sub105CD860* Inner;
    void func_105CD860();
};
void Obj105CD860::func_105CD860() {
    Inner->func_105CD020();
}
