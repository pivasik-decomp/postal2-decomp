
struct FToken {
    int Type;
    int pad04[4];
    int TokenType;
    int pad18[0x23];
    int Value;
    int GetConstantName(int& Result);
};
int FToken::GetConstantName(int& Result) {
    if (TokenType == 3 && Type == 6) {
        Result = Value;
        return 1;
    }
    return 0;
}
