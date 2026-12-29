struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    int AddN(int Count);
};
int FArray::AddN(int Count) {
    return Add(Count, 120);
}
