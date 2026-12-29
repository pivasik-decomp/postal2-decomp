typedef unsigned char BYTE;
struct FMemStack {
    BYTE* Top;
    BYTE* End;
    void* Unused;
    void* TopChunk;
};
struct FMemMark {
    FMemStack* Mem;
    BYTE* Top;
    void* SavedChunk;
    FMemMark(FMemStack& InMem);
};
FMemMark::FMemMark(FMemStack& InMem)
: Mem(&InMem), Top(InMem.Top), SavedChunk(InMem.TopChunk) {}
