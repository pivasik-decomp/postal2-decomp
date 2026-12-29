
class FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct TArr28F0 : public FArray {
    void* Get(int i);
};
extern "C" void* __cdecl OpNew28F0(unsigned int Size, TArr28F0& Arr) {
    int Idx = Arr.Add(1, 28);
    return Arr.Get(Idx);
}
