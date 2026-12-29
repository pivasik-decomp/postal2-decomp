/* Engine Shard A Wave 6 - 100.0% zero-alias FArray::Add new */
struct Elem_103DAC60 { unsigned char d[12]; };
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_103DAC60(unsigned int, FArray& Array) {
    return (Elem_103DAC60*)Array.Data + Array.Add(1, sizeof(Elem_103DAC60));
}
