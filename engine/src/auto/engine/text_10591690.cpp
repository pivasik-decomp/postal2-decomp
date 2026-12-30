// --- repacked from src/auto/engine/text_105919F0.cpp (0x105919F0) ---
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Pair8 { int A, B; };
struct Arr105919F0 : public FArray {
    void func_105919F0(const Pair8& V);
};
void Arr105919F0::func_105919F0(const Pair8& V) {
    int i = Add(1, sizeof(Pair8));
    ((Pair8*)Data)[i] = V;
}
