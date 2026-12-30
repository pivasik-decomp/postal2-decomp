extern "C" void __fastcall func_104B8EA0(void* obj, int unused, int a);
struct Holder_104BA4A0 {
    int Pad;
    void* Obj;
};
extern "C" void __fastcall func_104BA4A0(Holder_104BA4A0* self, int unused, int a) {
    func_104B8EA0(self->Obj, unused, a);
}
