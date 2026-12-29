/* Batch 219 - 100.0% zero-alias match */
struct Obj {
    char pad[0xC];
    int A;
    int B;
    void* Target;
    void (__thiscall *Fn)(void*, int, int);
};
extern "C" void __fastcall func_104B7100(Obj* self, int edx, int p1) {
    self->A = 0;
    self->B = 0;
    self->Fn(self->Target, p1, 0);
}
