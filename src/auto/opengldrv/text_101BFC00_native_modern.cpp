
extern "C" {
    extern int D_101E554C;
    extern void (__stdcall *D_101E59DC)(int);
    extern void (__stdcall *D_101E56B4)(int, int);
    extern void (__stdcall *D_101E59A0)(int);
}
struct S_101BFC00 {
    char pad[0x282fc];
    int f282fc;
    void func_101BFC00(int a);
};
void S_101BFC00::func_101BFC00(int a) {
    if (D_101E554C) {
        if (a && f282fc) {
            D_101E59DC(0x8804);
            D_101E56B4(0x8804, a);
        } else {
            D_101E59A0(0x8804);
        }
    }
}
