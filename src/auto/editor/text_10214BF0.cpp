struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
    int DoAddZeroed(int Count);
};
int FArray::DoAddZeroed(int Count) { return AddZeroed(20, Count); }
