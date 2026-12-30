struct Tex { char pad[0x38]; unsigned char Format; char pad2[0x07]; int Width; int Height; };
struct LockHelper { char pad[0x14]; LockHelper(Tex* T); unsigned char* GetData(int A); };
struct Layer { Tex* T; char pad[0x74]; };
struct Obj105C2CD0 {
    char pad[0x26c]; Tex* DefaultTex; char pad2[0x10]; Layer Layers[16];
    char pad3[0x11b4 - 0x280 - 16*0x78]; int W; int H;
    void func_105C2CD0(float X, float Y, int LayerIdx, unsigned char Val, Tex* T);
};
void Obj105C2CD0::func_105C2CD0(float X, float Y, int LayerIdx, unsigned char Val, Tex* T) {
    Tex* Dest = T ? T : (LayerIdx == -1 ? DefaultTex : Layers[LayerIdx].T);
    int tx = (int)(X * (float)Dest->Width / (float)W);
    int ty = (int)(Y * (float)Dest->Height / (float)H);
    LockHelper L(Dest);
    unsigned char* Data = L.GetData(0);
    if (Data) {
        switch (Dest->Format) {
        case 0:
        case 9:
            Data[ty * Dest->Width + tx] = Val;
            break;
        case 5:
            Data[(ty * Dest->Width + tx) * 4 + 3] = Val;
            break;
        }
    }
}
