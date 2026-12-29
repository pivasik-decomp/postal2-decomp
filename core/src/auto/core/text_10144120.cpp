struct TMapBase {
    int Pad0;
    int PairsNum;
    int Pad2;
    int* Hash;
    int HashCount;
    void Rehash();
};
struct TMapWrap {
    TMapBase* Map;
    int Pad1;
    int Pad2;
    int NeedRehash;
    void Shrink();
};
void TMapWrap::Shrink() {
    if (NeedRehash) {
        TMapBase* M = Map;
        int NewHashCount = M->PairsNum * 2 + 8;
        if (M->HashCount > NewHashCount) {
            int HC = M->HashCount;
            do {
                HC /= 2;
            } while (HC > NewHashCount);
            M->HashCount = HC;
        }
        M->Rehash();
    }
}
