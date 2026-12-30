// --- repacked from src/auto/engine/text_105A3F40.cpp (0x105A3F40) ---
class FMalloc { public: virtual void v0(); virtual void v4(); virtual void Free(void* P); };
__declspec(dllimport) extern FMalloc* GMalloc;
struct Obj105A3F40 {
    Obj105A3F40() {}
    virtual ~Obj105A3F40();
    void operator delete(void* p) { GMalloc->Free(p); }
};
Obj105A3F40* make_105A3F40() { return new Obj105A3F40(); }
