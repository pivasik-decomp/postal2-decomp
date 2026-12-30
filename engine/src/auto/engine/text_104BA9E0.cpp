struct Terrain {
    char pad[0x270];
    int Width;
    int Height;
};
struct TerrainVB {
    void* vtbl;
    Terrain* Owner;
    int GetSize() {
        return Owner->Height * Owner->Width * 36;
    }
};
int force_104BA9E0(TerrainVB* vb) { return vb->GetSize(); }
