struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct Elem12 { int A, B, C; };
struct TArray12 : public TArrayBase {};
extern "C" void* __cdecl func_10110240(unsigned int Size, TArray12& Array) {
    int Index = Array.ArrayNum;
    Array.ArrayNum = Index + 1;
    if (Array.ArrayNum > Array.ArrayMax) {
        Array.ArrayMax = Array.ArrayNum + (3 * Array.ArrayNum) / 8 + 32;
        Array.Realloc(12);
    }
    return &((Elem12*)Array.Data)[Index];
}
