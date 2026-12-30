// --- repacked from src/auto/engine/text_105A4550.cpp (0x105A4550) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Pair8 { int A, B; };
struct Arr105A4550 : public FArray {
    void func_105A4550(const Pair8& V);
};
void Arr105A4550::func_105A4550(const Pair8& V) {
    int i = Add(1, sizeof(Pair8));
    ((Pair8*)Data)[i] = V;
}
