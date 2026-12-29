struct TArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
};
struct ElemX { char Pad[28]; };
struct TArrayX : public TArrayBase {};
extern "C" void* __cdecl func_1010FFF0(unsigned int Size, TArrayX& Array) {
    int Index = Array.ArrayNum;
    Array.ArrayNum = Index + 1;
    if (Array.ArrayNum > Array.ArrayMax) {
        Array.ArrayMax = Array.ArrayNum + (3 * Array.ArrayNum) / 8 + 32;
        Array.Realloc(28);
    }
    return &((ElemX*)Array.Data)[Index];
}
