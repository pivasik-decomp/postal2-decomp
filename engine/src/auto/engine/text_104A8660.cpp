/* Batch 229 - text_104A8660 (UCanvas::DrawText) */
class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(float InX, float InY, float InZ, float InW);
    __declspec(dllimport) FPlane(const FPlane& Other);
};
struct FColor {
    unsigned char B, G, R, A;
};
struct UCanvas {
    char pad0[0x4C];
    float ClipX;
    float ClipY;
    char pad1[0x60 - 0x54];
    FColor DrawColor;
};
extern "C" void __cdecl func_104A8BB0(UCanvas* self, const unsigned short* Text, float X, float Y, int ClipX, int ClipY, int bCenter, FPlane Color, int bNoWrap, int Flags);

extern "C" void __fastcall func_104A8660(UCanvas* self, int edx, const unsigned short* Text, float X, float Y, int bCenter, int Flags) {
    FPlane Color(
        self->DrawColor.R / 255.0f,
        self->DrawColor.G / 255.0f,
        self->DrawColor.B / 255.0f,
        self->DrawColor.A / 255.0f
    );
    func_104A8BB0(self, Text, X, Y, (int)self->ClipX, (int)self->ClipY, Flags, Color, 1, 0);
}
