// --- repacked from src/auto/core/w252_func_1015A640.cpp (0x1015A640) ---
struct FName {
    int Index;
};
struct ImpEntry {
    int pad[3];
    FName Name;
    int pad2[3];
};
struct ExpEntry {
    int ClassIndex;
    int pad[2];
    FName Name;
    int pad2[5];
};
struct ULinker {
    char pad0[0x78];
    ImpEntry *ImportMap;
    int pad7c[2];
    ExpEntry *ExportMap;
    FName GetName(int iIndex) const;
};
FName ULinker::GetName(int iIndex) const {
    int idx = ExportMap[iIndex].ClassIndex;
    if (idx < 0) {
        return ImportMap[-idx - 1].Name;
    } else if (idx > 0) {
        return ExportMap[idx - 1].Name;
    } else {
        FName r;
        r.Index = 0x2a5;
        return r;
    }
}
