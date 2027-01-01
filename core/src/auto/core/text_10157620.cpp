// --- repacked from src/auto/core/w254_func_10157690.cpp (0x10157690) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray();
    FArray(int InNum, int ElemSize) : Data(0), ArrayNum(InNum), ArrayMax(InNum) {
        Realloc(ElemSize);
    }
};
struct Obj10157690 : FArray {
    Obj10157690(int InNum);
};
Obj10157690::Obj10157690(int InNum) : FArray(InNum, 8) {}

// --- repacked from src/auto/core/w254_func_10157770.cpp (0x10157770) ---
struct FPair {
    int A, B;
    FPair(int InA, int InB);
};

FPair::FPair(int InA, int InB) : A(InA), B(InB) {}
