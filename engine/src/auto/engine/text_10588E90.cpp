// --- repacked from src/auto/engine/text_10589820.cpp (0x10589820) ---
extern void* D_10674C2C;
extern unsigned int D_10775ADC;
struct Obj10589820 {
    void* vt;
    void* Ptr;
    unsigned __int64 CacheId;
    Obj10589820(void* InPtr) : Ptr(InPtr) {
        vt = &D_10674C2C;
        CacheId = ((unsigned __int64)(D_10775ADC++) << 8) + 0xe2;
    }
};
void* dummy_use(void* p) { Obj10589820 o(p); return o.Ptr; }
