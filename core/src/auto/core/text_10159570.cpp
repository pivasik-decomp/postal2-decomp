// --- repacked from src/auto/core/w254_func_10159650.cpp (0x10159650) ---
struct FMemCount {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void CountBytes(int Current, int Max); // 0x14
};

struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void func_10159650(FMemCount& Ar);
};

void FArray::func_10159650(FMemCount& Ar) {
    Ar.CountBytes(ArrayNum * 4, ArrayMax * 4);
}
