struct FElem_104F4C90 { unsigned char b[192]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_104F4C90(int unused, FArray& Arr) {
    int i = Arr.Add(1, 192);
    return (FElem_104F4C90*)Arr.Data + i;
}
