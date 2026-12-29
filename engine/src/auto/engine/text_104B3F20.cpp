/* Batch 233 - GMalloc deleting dtor (37 B) */
class FMalloc {
public:
    virtual void v00(); virtual void v04();
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct S {
    void dtor();
};
extern "C" void* __fastcall func_104B3F20(S* self, int edx, unsigned int flags) {
    self->dtor();
    if (flags & 1) {
        GMalloc->Free(self);
    }
    return self;
}
