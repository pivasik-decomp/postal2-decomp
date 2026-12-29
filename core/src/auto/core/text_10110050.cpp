struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct Elem8 { int A, B; };
struct TArray8 : public TArrayBase {};
extern "C" void* __cdecl func_10110050(unsigned int Size, TArray8& Array) {
    int Index = Array.ArrayNum;
    Array.ArrayNum = Index + 1;
    if (Array.ArrayNum > Array.ArrayMax) {
        Array.ArrayMax = Array.ArrayNum + (3 * Array.ArrayNum) / 8 + 32;
        Array.Realloc(8);
    }
    return &((Elem8*)Array.Data)[Index];
}
