// --- repacked from src/auto/engine/text_105B58E0.cpp (0x105B58E0) ---
extern void* D_1067D66C;
extern int D_10775ADC;
struct Obj105B58E0 {
    void* vt;
    void* Ptr;
    unsigned __int64 CacheId;
    Obj105B58E0(void* InPtr);
};
Obj105B58E0::Obj105B58E0(void* InPtr) : Ptr(InPtr) {
    vt = &D_1067D66C;
    CacheId = ((unsigned __int64)D_10775ADC++ << 8) + 0xe2;
}
