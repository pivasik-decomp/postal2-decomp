// --- repacked from src/auto/engine/text_105A42A0.cpp (0x105A42A0) ---
class FMalloc {
public:
    virtual void v0();
    virtual void v4();
    virtual void Free(void* Original);
};
__declspec(dllimport) extern FMalloc* GMalloc;
struct Obj105A42A0 {
    virtual ~Obj105A42A0() {}
    void operator delete(void* p) { GMalloc->Free(p); }
};
Obj105A42A0* make_105A42A0() { return new Obj105A42A0(); }
