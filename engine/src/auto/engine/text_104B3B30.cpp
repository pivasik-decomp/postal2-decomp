/* Batch 229 - text_104B3B30 (vector deleting destructor) */
class FMalloc {
public:
    virtual void v00(); virtual void v04();
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
extern "C" void D_1030594D();
extern "C" void __stdcall func_105ED20A(void* ptr, unsigned int size, int count, void* dtor);
struct S {
    char pad[0x2918];
    ~S();
    void* operator new(unsigned int sz);
    void operator delete(void* p, unsigned int sz) { UObject::operator delete(p, sz); }
};
extern "C" void* __fastcall func_104B3B30(S* self, int edx, unsigned int flags) {
    if (flags & 2) {
        S* base = (S*)((char*)self - 4);
        func_105ED20A(self, sizeof(S), *(int*)base, (void*)&D_1030594D);
        if (flags & 1) {
            GMalloc->Free(base);
        }
        return base;
    }
    self->~S();
    if (flags & 1) {
        UObject::operator delete(self, sizeof(S));
    }
    return self;
}
