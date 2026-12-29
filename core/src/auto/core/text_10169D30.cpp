struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct ElemX { char Pad[60]; };
struct TArrayX : public TArrayBase {};
extern "C" void* __cdecl func_10169D30(unsigned int Size, TArrayX& Array) {
    int Index = Array.ArrayNum;
    Array.ArrayNum = Index + 1;
    if (Array.ArrayNum > Array.ArrayMax) {
        Array.ArrayMax = Array.ArrayNum + (3 * Array.ArrayNum) / 8 + 32;
        Array.Realloc(60);
    }
    return &((ElemX*)Array.Data)[Index];
}
