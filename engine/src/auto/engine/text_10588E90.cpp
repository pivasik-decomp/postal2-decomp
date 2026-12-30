// --- repacked from src/auto/engine/text_10589820.cpp (0x10589820) ---
extern void* D_10674C2C;
extern int D_10775ADC;
struct Obj10589820 {
    void* vt;
    void* Ptr;
    unsigned __int64 CacheId;
    Obj10589820(void* InPtr);
};
Obj10589820::Obj10589820(void* InPtr) : Ptr(InPtr) {
    vt = &D_10674C2C;
    CacheId = ((unsigned __int64)D_10775ADC++ << 8) + 0xe2;
}
