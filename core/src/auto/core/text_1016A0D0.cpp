// --- repacked from src/auto/core/w254_func_1016A0D0.cpp (0x1016A0D0) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray(int InNum, int ElementSize)
        : Data(0), ArrayNum(InNum), ArrayMax(InNum)
    {
        Realloc(ElementSize);
    }
    void Realloc(int ElemSize);
    ~FArray();
};
template <typename T>
struct TArray : public FArray {
    TArray(const TArray<T>& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i] = ((T*)Other.Data)[i];
    }
};
template struct TArray<int>;

// --- repacked from src/auto/core/w254_func_1016A480.cpp (0x1016A480) ---
struct FArray_1016A480 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray_1016A480() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~FArray_1016A480();
};
struct TArr : public FArray_1016A480 {
    ~TArr();
};
struct Map1016A480 {
    TArr Pairs;
    int* Hash;
    int HashCount;
    void Relaxed();
    Map1016A480();
};
Map1016A480::Map1016A480() : Pairs(), Hash(0), HashCount(8) {
    Relaxed();
}

// --- repacked from src/auto/core/w254_func_1016A520.cpp (0x1016A520) ---
struct FArray_1016A520 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray_1016A520() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~FArray_1016A520();
};
struct TArr_1016A520 : public FArray_1016A520 {
    ~TArr_1016A520();
};
struct Map1016A520 {
    TArr_1016A520 Pairs;
    int* Hash;
    int HashCount;
    void Relaxed();
    Map1016A520();
};
Map1016A520::Map1016A520() : Pairs(), Hash(0), HashCount(8) {
    Relaxed();
}

// --- repacked from src/auto/core/w254_func_1016A5C0.cpp (0x1016A5C0) ---
struct FArray_1016A5C0 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray_1016A5C0() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~FArray_1016A5C0();
};
struct TArr_1016A5C0 : public FArray_1016A5C0 {
    ~TArr_1016A5C0();
};
struct Map1016A5C0 {
    TArr_1016A5C0 Pairs;
    int* Hash;
    int HashCount;
    void Relaxed();
    Map1016A5C0();
};
Map1016A5C0::Map1016A5C0() : Pairs(), Hash(0), HashCount(8) {
    Relaxed();
}

// --- repacked from src/auto/core/w254_func_1016A660.cpp (0x1016A660) ---
struct FArray_1016A660 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray_1016A660() : Data(0), ArrayNum(0), ArrayMax(0) {}
    ~FArray_1016A660();
};
struct TArr_1016A660 : public FArray_1016A660 {
    ~TArr_1016A660();
};
struct Map1016A660 {
    TArr_1016A660 Pairs;
    int* Hash;
    int HashCount;
    void Relaxed();
    Map1016A660();
};
Map1016A660::Map1016A660() : Pairs(), Hash(0), HashCount(8) {
    Relaxed();
}

// --- repacked from src/auto/core/w254_func_1016A700.cpp (0x1016A700) ---
extern "C" extern void* D_102E6D60;
struct FObjIter {
    void* Class;
    int Index;
    FObjIter();
    void Next();
};
FObjIter::FObjIter() : Class(&D_102E6D60), Index(-1) {
    Next();
}
