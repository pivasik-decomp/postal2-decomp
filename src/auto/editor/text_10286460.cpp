
struct FToken {
    int ConstType;
    int pad[4];
    int TokenType;
    char pad2[0xa4 - 0x18];
    union {
        unsigned char Byte;
        int Int;
        float Float;
    };
    int GetFloat(float& Result);
};
int FToken::GetFloat(float& Result) {
    if (TokenType == 3 && ConstType == 4) {
        Result = Float;
        return 1;
    }
    if (TokenType == 3 && ConstType == 2) {
        Result = (float)Int;
        return 1;
    }
    if (TokenType == 3 && ConstType == 1) {
        Result = (float)Byte;
        return 1;
    }
    return 0;
}
