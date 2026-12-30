struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
char* AddElem1(int, FArray* Arr) {
    int i = Arr->Add(1, 1);
    return (char*)Arr->Data + i;
}
