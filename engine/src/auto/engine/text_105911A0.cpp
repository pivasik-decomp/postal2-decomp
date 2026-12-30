// --- repacked from src/auto/engine/text_105915F0.cpp (0x105915F0) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem16 { char pad[0x10]; };
void* func_105915F0(void* Dummy, FArray& Arr) {
    int i = Arr.Add(1, sizeof(Elem16));
    return (Elem16*)Arr.Data + i;
}
