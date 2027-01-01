// --- repacked from src/auto/core/w252_func_10137650.cpp (0x10137650) ---
struct UClass {
    char pad0[0x28];
    UClass* Super;
};
struct UObj {
    char pad0[0x24];
    UClass* Class;
    int IsA(UClass* SomeBase) const {
        for (UClass* TempClass = Class; TempClass; TempClass = TempClass->Super)
            if (TempClass == SomeBase)
                return 1;
        return SomeBase == 0;
    }
};
extern "C" UObj** D_102E776C;
extern "C" int D_102E7770;
struct FObjectIterator {
    UClass* Class;
    int Index;
    void Next();
};
void FObjectIterator::Next() {
    while (++Index < D_102E7770 && (!D_102E776C[Index] || !D_102E776C[Index]->IsA(Class)));
}
