
class FArray {
public:
    unsigned char* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl OpNew_2920(unsigned int Size, FArray& Arr) {
    int Idx = Arr.Add(1, 44);
    return Arr.Data + Idx * 44;
}
