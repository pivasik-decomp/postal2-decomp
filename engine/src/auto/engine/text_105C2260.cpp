// --- repacked from src/auto/engine/text_105C2C90.cpp (0x105C2C90) ---
struct Mip105C2C90 {
    char pad0[0x1c];
    unsigned short* Data;
};
struct Tex105C2C90 {
    char pad0[0x38];
    unsigned char Format;
    char pad39[0x07];
    int UBits;
    char pad44[0xa8 - 0x44];
    Mip105C2C90* Mip;
};
struct Obj105C2C90 {
    char pad0[0x26c];
    Tex105C2C90* Tex;
    void func_105C2C90(int X, int Y, unsigned short Val);
};
void Obj105C2C90::func_105C2C90(int X, int Y, unsigned short Val) {
    Tex105C2C90* T = Tex;
    if (T->Format == 10) {
        T->Mip->Data[X + Y * T->UBits] = Val;
    }
}
