// --- repacked from src/auto/engine/text_105A18C0.cpp (0x105A18C0) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem24 { char pad[0x18]; };
void* func_105A18C0(void* Dummy, FArray& Arr) {
    int i = Arr.Add(1, sizeof(Elem24));
    return (Elem24*)Arr.Data + i;
}
