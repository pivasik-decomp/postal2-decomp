struct Elem { char buf[12]; };
class FArray {
public:
    void* Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
extern "C" void* __cdecl text_1024BDE0(unsigned int /*Size*/, FArray& Array) {
    int i = Array.Add(1, sizeof(Elem));
    return (void*)((char*)Array.Data + i * sizeof(Elem));
}
