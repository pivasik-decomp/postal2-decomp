struct FElem_104E46D0 { unsigned char b[44]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_104E46D0(int unused, FArray& Arr) {
    int i = Arr.Add(1, 44);
    return (FElem_104E46D0*)Arr.Data + i;
}
