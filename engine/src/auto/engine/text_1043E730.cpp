/* Batch 219 - 100.0% zero-alias match */
struct Ar {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14();
    virtual Ar& operator<<(int& V);
};
struct S { char pad[0x14]; int A; int B; };
extern "C" void __cdecl func_1043E730(Ar* ar, S* s) {
    *ar << s->A << s->B;
}
