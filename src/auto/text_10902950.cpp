
class FArray {
public:
    unsigned char* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl OpNew_2950(unsigned int Size, FArray& Arr) {
    int Idx = Arr.Add(1, 36);
    return Arr.Data + Idx * 36;
}
