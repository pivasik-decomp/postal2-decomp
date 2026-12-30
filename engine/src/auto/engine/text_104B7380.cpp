typedef void (__fastcall *FnPtr_text_104B7380)(void*, int, int);
struct Obj_text_104B7380 {
    int Pad0;
    int Pad1;
    int Pad2;
    void* Target;
    FnPtr_text_104B7380 Fn;
};
extern "C" void __fastcall func_104B7380(Obj_text_104B7380* self, int unused, int a) {
    self->Fn(self->Target, unused, a);
}
