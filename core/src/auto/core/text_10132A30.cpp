typedef unsigned char BYTE;
struct FMemStack {
    BYTE* Top;
    BYTE* End;
    void* Unused;
    void* TopChunk;
    void FreeChunks(void* NewTopChunk);
};
struct FMemMark {
    FMemStack* Mem;
    BYTE* Top;
    void* SavedChunk;
    void Pop();
};
void FMemMark::Pop() {
    if (SavedChunk != Mem->TopChunk)
        Mem->FreeChunks(SavedChunk);
    Mem->Top = Top;
}
