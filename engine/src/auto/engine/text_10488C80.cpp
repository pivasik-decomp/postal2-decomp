struct FElem_10488C80 { unsigned char b[12]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_10488C80(int unused, FArray& Arr) {
    int i = Arr.Add(1, 12);
    return (FElem_10488C80*)Arr.Data + i;
}
