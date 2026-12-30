struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
int* AddElem4(int, FArray* Arr) {
    int i = Arr->Add(1, 4);
    return (int*)Arr->Data + i;
}
