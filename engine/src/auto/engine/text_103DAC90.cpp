/* Engine Shard A Wave 6 - 100.0% zero-alias FArray::Add new */
struct Elem_103DAC90 { unsigned char d[28]; };
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl func_103DAC90(unsigned int, FArray& Array) {
    return (Elem_103DAC90*)Array.Data + Array.Add(1, sizeof(Elem_103DAC90));
}
