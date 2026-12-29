struct TMap_10174390 {
    unsigned char pad0[4];
    int PairsNum;
    unsigned char pad8[8];
    int HashCount;
    void __thiscall func_101742A0();
    void __thiscall Shrink() {
        int NewCount = PairsNum * 2 + 8;
        if (HashCount > NewCount) {
            do {
                HashCount /= 2;
            } while (HashCount > NewCount);
        }
        func_101742A0();
    }
};
void (TMap_10174390::*p_10174390)() = &TMap_10174390::Shrink;
