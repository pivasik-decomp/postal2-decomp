/* Batch 232 - TArray<F16> placement add (27 B) */
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_104BD8B0(unsigned int Size, FArray& Array) {
    int i = Array.Add(1, 0x10);
    return (char*)Array.Data + (i << 4);
}
