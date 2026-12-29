typedef unsigned char BYTE;
typedef unsigned short WORD;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
    WORD ReadWord();
};
WORD FFrame::ReadWord() {
    WORD Result = *(WORD*)Code;
    Code += sizeof(WORD);
    return Result;
}
