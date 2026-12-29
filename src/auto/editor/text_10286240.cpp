
extern "C" const float D_102C0E38;
extern "C" const float D_102D9B98;
struct FToken {
    int Type; int pad04[4]; int TokenType; int pad18[0x23];
    union { unsigned char Byte; int Int; float Float; };
    int GetConstantByte(unsigned char& Result);
};
int FToken::GetConstantByte(unsigned char& Result) {
    if (TokenType == 3 && Type == 1) {
        Result = Byte;
        return 1;
    } else if (TokenType == 3 && Type == 2 && Int >= 0 && Int < 256) {
        Result = (unsigned char)Int;
        return 1;
    } else if (TokenType == 3 && Type == 4 && Float >= D_102C0E38 && Float < D_102D9B98 && Float == (int)Float) {
        Result = (unsigned char)Float;
        return 1;
    }
    return 0;
}
