typedef unsigned char BYTE;
typedef int INT;
struct FMemStack {
    BYTE* Top;
    BYTE* End;
    BYTE* AllocateNewChunk(INT MinSize);
    BYTE* PushBytes(INT AllocSize, INT Align);
};
BYTE* FMemStack::PushBytes(INT AllocSize, INT Align) {
    BYTE* Result = (BYTE*)(((INT)Top + (Align - 1)) & ~(Align - 1));
    Top = Result + AllocSize;
    if (Top > End) {
        AllocateNewChunk(AllocSize + Align);
        Result = (BYTE*)(((INT)Top + (Align - 1)) & ~(Align - 1));
        Top = Result + AllocSize;
    }
    return Result;
}
