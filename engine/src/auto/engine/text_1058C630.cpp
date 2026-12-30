// --- repacked from src/auto/engine/text_1058C6E0.cpp (0x1058C6E0) ---
struct Entry1058C6E0 {
    int pad0;
    float* Vals;    // 0x04
    char pad8[0x24 - 0x08];
    float MinVal;   // 0x24
    float MaxVal;   // 0x28
    int pad2c;
    int Flag;       // 0x30
};
struct Obj1058C6E0 {
    char pad0[0x1c];
    Entry1058C6E0* Data;
    int Num;
};
void func_1058C6E0(Obj1058C6E0* O) {
    for (int i = 0; i < O->Num; ++i) {
        Entry1058C6E0* E = &O->Data[i];
        if (E->Flag) {
            E->MinVal = 0.0f;
            E->MaxVal = 0.0f;
            for (int j = 0; j < 256; ++j) {
                if (E->Vals[j] < E->MinVal) E->MinVal = E->Vals[j];
                if (E->Vals[j] > E->MaxVal) E->MaxVal = E->Vals[j];
            }
        }
    }
}
