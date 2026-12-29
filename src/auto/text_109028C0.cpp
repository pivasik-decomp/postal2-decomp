
class FArray {
public:
    unsigned char* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl OpNew_28C0(unsigned int Size, FArray& Arr) {
    int Idx = Arr.Add(1, 12);
    return Arr.Data + Idx * 12;
}
