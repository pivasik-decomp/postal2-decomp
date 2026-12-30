struct FElem_10488C20 { unsigned char b[20]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_10488C20(int unused, FArray& Arr) {
    int i = Arr.Add(1, 20);
    return (FElem_10488C20*)Arr.Data + i;
}
