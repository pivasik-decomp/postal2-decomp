// --- repacked from src/auto/engine/text_105E5440.cpp (0x105E5440) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem68 { char pad[0x44]; };
void* func_105E5440(void* Dummy, FArray& Arr) {
    int i = Arr.Add(1, sizeof(Elem68));
    return (Elem68*)Arr.Data + i;
}
