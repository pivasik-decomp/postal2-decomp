
struct FToken {
    int Type;
    int pad04[4];
    int TokenType;
    int pad18[0x23];
    int Value;
    int GetConstantBool(int& Result);
};
int FToken::GetConstantBool(int& Result) {
    if (TokenType == 3 && Type == 3) {
        Result = Value;
        return 1;
    }
    return 0;
}
