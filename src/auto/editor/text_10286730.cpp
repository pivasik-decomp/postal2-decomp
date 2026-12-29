
struct FToken {
    int Type;        // 0x00
    int pad04[4];    // 0x04..0x13
    int TokenType;   // 0x14
    int pad18[0x23]; // 0x18..0xa3
    union { unsigned char Byte; int Int; float Float; };
    int GetConstantInt(int& Result);
};
int FToken::GetConstantInt(int& Result) {
    if (TokenType == 3 && Type == 2) {
        Result = Int;
        return 1;
    } else if (TokenType == 3 && Type == 1) {
        Result = (int)Byte;
        return 1;
    } else if (TokenType == 3 && Type == 4 && Float == (int)Float) {
        Result = (int)Float;
        return 1;
    }
    return 0;
}
