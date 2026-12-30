typedef void (__fastcall *FnPtr_text_104B7320)(void*, int, int);
struct Obj_text_104B7320 {
    int Pad0;
    int Pad1;
    int Pad2;
    void* Target;
    FnPtr_text_104B7320 Fn;
};
extern "C" void __fastcall func_104B7320(Obj_text_104B7320* self, int unused, int a) {
    self->Fn(self->Target, unused, a);
}
