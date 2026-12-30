struct FPlane {
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(float x, float y, float z, float w);
    __declspec(dllimport) FPlane(const FPlane& o);
};
struct FColor { unsigned char B, G, R, A; };
struct Canvas {
    char pad[0x4c]; float ClipX; float ClipY;
    char pad2[0xc]; FColor Color;
    void DrawText(const wchar_t* Text, float X, float Y, int bCenter, int Flag);
};
extern "C" void func_104A8BB0(Canvas*, const wchar_t*, float, float, int, int, int, FPlane, int, int);
void Canvas::DrawText(const wchar_t* Text, float X, float Y, int bCenter, int Flag) {
    FPlane P(Color.R / 255.0f, Color.G / 255.0f, Color.B / 255.0f, Color.A / 255.0f);
    func_104A8BB0(this, Text, X, Y, (int)ClipX, (int)ClipY, Flag, P, 1, 0);
}
