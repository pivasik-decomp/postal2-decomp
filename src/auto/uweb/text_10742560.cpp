struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem28 { int v[7]; };
Elem28* AddElem28(int, FArray* Arr) {
    int Index = Arr->Add(1, sizeof(Elem28));
    return (Elem28*)Arr->Data + Index;
}
