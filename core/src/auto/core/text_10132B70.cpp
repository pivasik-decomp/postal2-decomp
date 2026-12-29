typedef unsigned char BYTE;
typedef int INT;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
    INT ReadInt();
};
INT FFrame::ReadInt() {
    INT Result = *(INT*)Code;
    Code += sizeof(INT);
    return Result;
}
