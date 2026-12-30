class FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class FString {
public:
    __declspec(dllimport) ~FString();
};
extern "C" void* __fastcall text_10210B70(FString* self, int /*edx*/, unsigned int flags) {
    self->~FString();
    if (flags & 1) GMalloc->Free(self);
    return self;
}
