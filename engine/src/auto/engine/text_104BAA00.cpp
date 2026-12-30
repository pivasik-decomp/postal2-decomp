extern "C" void __fastcall func_104B91D0(void* obj, int unused, int a);
struct Holder_104BAA00 {
    int Pad;
    void* Obj;
};
extern "C" void __fastcall func_104BAA00(Holder_104BAA00* self, int unused, int a) {
    func_104B91D0(self->Obj, unused, a);
}
