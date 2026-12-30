class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem16 { int a, b, c, d; };
extern "C" Elem16* func_104BD8B0(Elem16* p, FArray& Arr) {
    int i = Arr.Add(1, 16);
    return (Elem16*)((char*)*(void**)&Arr + i * 16);
}
