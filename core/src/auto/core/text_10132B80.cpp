typedef unsigned char BYTE;
struct FName { int Index; };
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
    FName ReadName();
};
FName FFrame::ReadName() {
    FName Result = *(FName*)Code;
    Code += sizeof(FName);
    return Result;
}
