// --- repacked from src/auto/engine/text_105B3890.cpp (0x105B3890) ---
extern "C" __declspec(dllimport) int ungetc(int c, void* stream);
struct Obj105B3890 {
    char p00[0x0c];
    unsigned char** pStart;
    char p10[0x0c];
    unsigned char** pCur;
    char p20[0x0c];
    int* pAvail;
    char p30[0x10];
    int bFlag40;
    unsigned char Pushback;
    char p45[0x0b];
    void* Stream;
    void Helper();
    int func_105B3890(int c);
};
int Obj105B3890::func_105B3890(int c) {
    if (*pCur && *pStart < *pCur && (c == -1 || (*pCur)[-1] == c)) {
        (*pAvail)++;
        (*pCur)--;
        return (c != -1) ? c : 0;
    }
    if (Stream && c != -1) {
        if (!bFlag40 && ungetc((unsigned char)c, Stream) != -1)
            return c;
        if (*pCur != &Pushback) {
            Pushback = (unsigned char)c;
            Helper();
            return c;
        }
    }
    return -1;
}
