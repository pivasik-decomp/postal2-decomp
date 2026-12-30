struct FElem_104CFAA0 { unsigned char b[36]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_104CFAA0(int unused, FArray& Arr) {
    int i = Arr.Add(1, 36);
    return (FElem_104CFAA0*)Arr.Data + i;
}
