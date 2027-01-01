// --- repacked from src/auto/core/w252_func_1016D970.cpp (0x1016D970) ---
struct FNameEntry { int pad0; unsigned int Hash; };
struct FKey {
    FNameEntry *Entry;
    unsigned int GetHash() const { return Entry ? Entry->Hash : 0; }
};
struct FVal { unsigned int A, B; };
struct FPair {
    int HashNext;
    FKey Key;
    FVal Value;
    FPair(const FKey &InKey, const FVal &InValue) : Key(InKey), Value(InValue) {}
};
struct FArray {
    void *Data;
    int ArrayNum, ArrayMax;
    void Realloc(int ElementSize);
    int Add(int Count, int ElementSize) {
        int Index = ArrayNum;
        if ((ArrayNum += Count) > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(ElementSize);
        }
        return Index;
    }
};
inline void *operator new(unsigned int, void *P) { return P; }
struct TMapBase {
    FArray Pairs;
    int *Hash;
    int HashCount;
    void Rehash();
    FVal *Add(const FKey &Key, const FVal &Value);
};
FVal *TMapBase::Add(const FKey &Key, const FVal &Value) {
    int Index = Pairs.Add(1, sizeof(FPair));
    FPair *Base = (FPair *)Pairs.Data;
    FPair *Pair = new (&Base[Index]) FPair(Key, Value);
    int iHash = Pair->Key.GetHash() & (HashCount - 1);
    Pair->HashNext = Hash[iHash];
    Hash[iHash] = Pairs.ArrayNum - 1;
    if (HashCount * 2 + 8 < Pairs.ArrayNum) {
        HashCount *= 2;
        Rehash();
    }
    return &Pair->Value;
}

// --- repacked from src/auto/core/w254_func_1016D4B0.cpp (0x1016D4B0) ---
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void* p); };
extern "C" FMalloc* GMalloc;
struct FBase {
    virtual ~FBase() {}
    static void operator delete(void* p) { GMalloc->Free(p); }
};
template <int N>
struct __declspec(novtable) Obj1016D4B0 : public FBase {
    virtual ~Obj1016D4B0() {}
};
template struct Obj1016D4B0<1>;

// --- repacked from src/auto/core/w254_func_1016D530.cpp (0x1016D530) ---
template <int N>
struct __declspec(novtable) Obj1016D530 : public FBase {
    virtual ~Obj1016D530() {}
};
template struct Obj1016D530<1>;

// --- repacked from src/auto/core/w254_func_1016D5B0.cpp (0x1016D5B0) ---
template <int N>
struct __declspec(novtable) Obj1016D5B0 : public FBase {
    virtual ~Obj1016D5B0() {}
};
template struct Obj1016D5B0<1>;

// --- repacked from src/auto/core/w254_func_1016D630.cpp (0x1016D630) ---
template <int N>
struct __declspec(novtable) Obj1016D630 : public FBase {
    virtual ~Obj1016D630() {}
};
template struct Obj1016D630<1>;

// --- repacked from src/auto/core/w254_func_1016D6B0.cpp (0x1016D6B0) ---
template <int N>
struct __declspec(novtable) Obj1016D6B0 : public FBase {
    virtual ~Obj1016D6B0() {}
};
template struct Obj1016D6B0<1>;
