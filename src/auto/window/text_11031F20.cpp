class FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class Obj {
public:
    ~Obj();
};
extern "C" void* __fastcall text_11031F20(Obj* self, int /*edx*/, unsigned int flags) {
    self->~Obj();
    if (flags & 1) GMalloc->Free(self);
    return self;
}
