struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void Shrink(int ElementSize);
    void DoShrink();
};
void FArray::DoShrink() { Shrink(28); }
