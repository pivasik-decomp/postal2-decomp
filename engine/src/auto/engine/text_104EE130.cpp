struct FElem_104EE130 { unsigned char b[40]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_104EE130(int unused, FArray& Arr) {
    int i = Arr.Add(1, 40);
    return (FElem_104EE130*)Arr.Data + i;
}
