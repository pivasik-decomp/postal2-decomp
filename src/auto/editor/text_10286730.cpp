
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
    int GetInt(int& Result);
};
int FToken::GetInt(int& Result) {
    if (TokenType == 3 && ConstType == 2) {
        Result = Int;
        return 1;
    }
    if (TokenType == 3 && ConstType == 1) {
        Result = Byte;
        return 1;
    }
    if (TokenType == 3 && ConstType == 4 && Float == (float)(int)Float) {
        Result = (int)Float;
        return 1;
    }
    return 0;
}
