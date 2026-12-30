struct Entry1048F030 {
    float d;
    void* p;
};
struct S1048F030 {
    char pad0[0x150];
    void* p150;
    char pad1[0x38];
    Entry1048F030* Data;
    int ArrayNum;
    void* func_1048F030(float x);
};
void* S1048F030::func_1048F030(float x) {
    void* best = 0;
    float bestD = 0.0f;
    for (int i = 0; i < ArrayNum; i++) {
        if (Data[i].d > bestD && Data[i].d <= x) {
            best = Data[i].p;
            bestD = Data[i].d;
        }
    }
    if (best) {
        return best;
    }
    return p150;
}
