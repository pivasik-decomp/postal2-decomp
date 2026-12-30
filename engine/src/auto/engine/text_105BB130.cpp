// --- repacked from src/auto/engine/text_105BB2B0.cpp (0x105BB2B0) ---
struct Inner2 { char pad[0x0c]; int Val; };
struct Inner1 { char pad[0x08]; Inner2* P; };
struct Obj105BB2B0 {
    int pad0;
    Inner1** Data;
    int Num;
    int func_105BB2B0();
};
int Obj105BB2B0::func_105BB2B0() {
    int Sum = 0;
    for (int i = 0; i < Num; ++i) {
        Sum += Data[i]->P->Val;
    }
    return Sum * 2;
}
