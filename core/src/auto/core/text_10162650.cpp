// --- repacked from src/auto/core/w254_func_10162650.cpp (0x10162650) ---
struct Entry {
    int f00;
    unsigned char pad0[0x10];
    int f14;
    unsigned char pad1[0x10];
};
extern "C" void* GMutex;
extern "C" Entry* GEntries;
struct FLock {
    void* m;
    FLock(void* p);
    ~FLock();
};
struct Obj10162650 {
    void Add(int idx, int delta, int tag);
};
void Obj10162650::Add(int idx, int delta, int tag) {
    FLock lock(GMutex);
    GEntries[idx].f14 += delta;
    GEntries[idx].f00 = tag;
}

// --- repacked from src/auto/core/w254_func_10162920.cpp (0x10162920) ---
extern "C" unsigned char __cdecl func_10162920(wchar_t Ch) {
    return (unsigned short)Ch < 0x100 ? (unsigned short)Ch : 0x7f;
}
