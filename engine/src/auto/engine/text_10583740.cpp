// --- repacked from src/auto/engine/text_10583F20.cpp (0x10583F20) ---
class __declspec(dllimport) FArray {
public:
    void* Data;
    int Num;
    int Max;
    int AddZeroed(int ElementSize, int Count = 1);
    void Shrink(int ElementSize);
};
struct Obj10583F20 {
    char pad[0xf4];
    FArray Arr;
    int func_10583F20(int Idx);
};
int Obj10583F20::func_10583F20(int Idx) {
    if (Idx >= 0 && Idx <= 0x100) {
        if (Arr.Num <= Idx) {
            do {
                Arr.AddZeroed(0x70, 1);
            } while (Arr.Num <= Idx);
            Arr.Shrink(0x70);
        }
        return 1;
    }
    return 0;
}
