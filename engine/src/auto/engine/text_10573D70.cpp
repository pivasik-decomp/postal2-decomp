// --- repacked from src/auto/engine/text_10573F80.cpp (0x10573F80) ---
struct Entry10573F80 {
    char pad0[0x08];
    int A;      // 0x08
    char pad0c[0x14 - 0x0c];
    int B;      // 0x14
    char pad18[0x20 - 0x18];
    int C;      // 0x20
    int pad24;
};
struct Obj10573F80 {
    char pad0[0x24];
    Entry10573F80* Data;
    int Num;
    char pad2c[0x38 - 0x2c];
    int A;      // 0x38
    char pad3c[0x44 - 0x3c];
    int B;      // 0x44
    char pad48[0x50 - 0x48];
    int C;      // 0x50
    int func_10573F80(void* Dummy);
};
int Obj10573F80::func_10573F80(void* Dummy) {
    int Total = 0;
    for (int i = 0; i < Num; ++i) {
        Total += (Data[i].A * 4 + Data[i].B * 3 + Data[i].C) * 4 + 4;
    }
    return Total + (A * 4 + B * 3 + C) * 4;
}
