// --- repacked from src/auto/engine/text_105835F0.cpp (0x105835F0) ---
struct Entry105835F0 {
    char pad0[0x0c];
    int Field0C;
    char pad10[0x08];
    int Field18;
    char pad1C[0x70 - 0x1c];
};
struct Obj105835F0 {
    char pad0[0xf4];
    Entry105835F0* Data;
    int Num;
    int __thiscall func_105835F0();
};
int __thiscall Obj105835F0::func_105835F0() {
    for (int i = 0; i < Num; ++i) {
        Data[i].Field0C = 0;
        Data[i].Field18 = 0;
    }
    return 1;
}
