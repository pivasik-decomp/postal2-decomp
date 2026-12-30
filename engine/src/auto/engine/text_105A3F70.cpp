// --- repacked from src/auto/engine/text_105A40F0.cpp (0x105A40F0) ---
class FMalloc { public: virtual void v0(); virtual void v4(); virtual void Free(void* P); };
__declspec(dllimport) extern FMalloc* GMalloc;
struct Obj105A40F0 {
    Obj105A40F0() {}
    virtual ~Obj105A40F0();
    void operator delete(void* p) { GMalloc->Free(p); }
};
Obj105A40F0* make_105A40F0() { return new Obj105A40F0(); }
