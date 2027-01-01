// --- repacked from src/auto/core/w252_func_1011C2D0.cpp (0x1011C2D0) ---
typedef unsigned char Elem;
struct TArrAssign {
    Elem *Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
    void Empty(int Slack) {
        ArrayNum = 0;
        ArrayMax = Slack;
        Realloc(1);
    }
    TArrAssign &operator=(const TArrAssign &Other);
};
TArrAssign &TArrAssign::operator=(const TArrAssign &Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int Index = ArrayNum;
            if (++ArrayNum > ArrayMax) {
                ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
                Realloc(1);
            }
            Elem *p = &Data[Index];
            if (p)
                *p = Other.Data[i];
        }
    }
    return *this;
}
