class FMalloc {
public:
    virtual void v00();
    virtual void v04();
    virtual void Free(void* Original);
};
__declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* p, unsigned int sz);
};
extern "C" void __stdcall func_105ED20A(void* p, unsigned int sz, int n, void* dtor);
extern "C" char D_1030745A[];
struct S1048DC20 {
    char pad[0x9c];
    void func_1048B8B0();
    void* func_1048DC20(unsigned int flags);
};
void* S1048DC20::func_1048DC20(unsigned int flags) {
    if (flags & 2) {
        void* base = ((char*)this) - 4;
        func_105ED20A(this, 0x9c, *(int*)base, D_1030745A);
        if (flags & 1)
            GMalloc->Free(base);
        return base;
    }
    func_1048B8B0();
    if (flags & 1)
        UObject::operator delete(this, 0x9c);
    return this;
}
