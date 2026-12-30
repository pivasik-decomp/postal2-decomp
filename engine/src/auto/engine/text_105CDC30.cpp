struct FInner105CDC30 {
    char pad[0x1c];
    int* Data;
};
struct FObj105CDC30 {
    char pad0[0x38];
    unsigned char Mode;
    char pad1[0x7];
    int Stride;
    char pad2[0x64];
    FInner105CDC30* Inner;
    int* __thiscall GetCell(int* Out, float X, float Y, int A, int B);
};
int* __thiscall FObj105CDC30::GetCell(int* Out, float X, float Y, int A, int B) {
    if (Mode != 5) {
        *Out = 0;
        return Out;
    }
    int ix = (int)X;
    int iy = (int)Y;
    *Out = Inner->Data[iy * Stride + ix];
    return Out;
}
