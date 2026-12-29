
struct FToken {
    int Type;        // 0x00
    int pad04[4];    // 0x04..0x13
    int TokenType;   // 0x14
    int pad18[0x23]; // 0x18..0xa3
    union { unsigned char Byte; int Int; float Float; };
    int GetConstantFloat(float& Result);
};
int FToken::GetConstantFloat(float& Result) {
    if (TokenType == 3 && Type == 4) {
        Result = Float;
        return 1;
    } else if (TokenType == 3 && Type == 2) {
        Result = (float)Int;
        return 1;
    } else if (TokenType == 3 && Type == 1) {
        Result = (float)Byte;
        return 1;
    }
    return 0;
}
