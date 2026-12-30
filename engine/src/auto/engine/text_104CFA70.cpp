struct FElem_104CFA70 { unsigned char b[44]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_104CFA70(int unused, FArray& Arr) {
    int i = Arr.Add(1, 44);
    return (FElem_104CFA70*)Arr.Data + i;
}
