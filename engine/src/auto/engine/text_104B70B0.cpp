/* Batch 217 - 100.0% zero-alias match */
struct Obj {
    char pad[0xC];
    int A;
    int B;
    void* Target;
    void (__thiscall *Fn)(void*, int, int);
};
extern "C" void __fastcall func_104B70B0(Obj* self, int edx, int p1, int p2, int a, int b) {
    if (a == self->A && b == self->B) {
        self->A = 0;
        self->B = 0;
        self->Fn(self->Target, p1, p2);
    }
}
