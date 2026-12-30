struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem12 { int a, b, c; };
Elem12* AddElem12(int, FArray* Arr) {
    int Index = Arr->Add(1, sizeof(Elem12));
    return (Elem12*)Arr->Data + Index;
}
