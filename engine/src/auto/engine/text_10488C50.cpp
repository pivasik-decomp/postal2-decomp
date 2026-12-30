struct FElem_10488C50 { unsigned char b[32]; };
struct FArray {
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_10488C50(int unused, FArray& Arr) {
    int i = Arr.Add(1, 32);
    return (FElem_10488C50*)Arr.Data + i;
}
