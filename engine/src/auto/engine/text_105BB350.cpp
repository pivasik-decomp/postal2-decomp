struct FColor { unsigned int C; };
struct Tex { char pad[0x38]; unsigned char Format; char pad2[0x07]; int Width; int Height; };
struct LockHelper { char pad[0x14]; LockHelper(Tex* T); unsigned int* GetData(int A); };
struct Obj105BB350 { char pad[0x11b4]; int W; int H; FColor func_105BB350(int X, int Y, Tex* T); };
FColor Obj105BB350::func_105BB350(int X, int Y, Tex* T) {
    int tx = (T->Width * X) / W;
    int ty = (T->Height * Y) / H;
    FColor Out;
    Out.C = 0;
    LockHelper L(T);
    unsigned int* Data = L.GetData(0);
    if (Data && T->Format == 5)
        Out.C = Data[ty * T->Width + tx];
    return Out;
}
