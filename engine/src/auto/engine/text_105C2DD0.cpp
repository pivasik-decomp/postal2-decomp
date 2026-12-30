struct FColor { unsigned char B, G, R, A; };
struct Tex { char pad[0x38]; unsigned char Format; char pad2[0x07]; int Width; int Height; };
struct LockHelper { char pad[0x14]; LockHelper(Tex* T); unsigned int* GetData(int A); };
struct Obj105C2DD0 {
    char pad[0x11b4];
    int W;
    int H;
    void func_105C2DD0(int X, int Y, Tex* T, FColor& C);
};
void Obj105C2DD0::func_105C2DD0(int X, int Y, Tex* T, FColor& C) {
    int tx = (T->Width * X) / W;
    int ty = (T->Height * Y) / H;
    int tx2 = (T->Width * tx) / W;
    int ty2 = (T->Height * ty) / H;
    FColor Out;
    *(unsigned int*)&Out = 0;
    LockHelper L1(T);
    unsigned int* D1 = L1.GetData(0);
    if (D1 && T->Format == 5)
        *(unsigned int*)&Out = D1[ty2 * T->Width + tx2];
    C.A = Out.A;
    LockHelper L2(T);
    unsigned int* D2 = L2.GetData(0);
    if (D2 && T->Format == 5)
        D2[ty * T->Width + tx] = *(unsigned int*)&C;
}
