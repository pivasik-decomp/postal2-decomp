/* Batch 216 - 100.0% zero-alias match */
struct Sub { char pad[0x1C]; int* Data; };
struct Obj {
    char pad[0x38];
    unsigned char Mode;
    char pad2[7];
    int Width;
    char pad3[0x64];
    Sub* Info;
};
extern "C" int* __fastcall func_105CDC30(Obj* self, int edx, int* Out, float X, float Y, int Z, int W) {
    if (self->Mode != 5) {
        *Out = 0;
        return Out;
    }
    int ix = (int)X;
    int iy = (int)Y;
    *Out = self->Info->Data[ix + iy * self->Width];
    return Out;
}
