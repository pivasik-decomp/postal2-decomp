struct Elem { char d[12]; };
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" Elem* __cdecl func_1024BDE0(int, FArray* arr) {
    int idx = arr->Add(1, sizeof(Elem));
    return &((Elem*)arr->Data)[idx];
}
