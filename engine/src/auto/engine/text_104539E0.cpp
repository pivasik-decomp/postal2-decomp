extern "C" {
    extern const float D_106512E4;
    void __fastcall func_103F7710(void*, int, const void*);
}
class FPlane {
public:
    float X, Y, Z, W;
    __declspec(dllimport) FPlane(float, float, float, float);
    __declspec(dllimport) FPlane operator*(float) const;
};
struct FColor {
    unsigned char B, G, R, A;
    void* helper_104539E0(void* out, int x) const;
};
void* FColor::helper_104539E0(void* out, int x) const {
    FPlane p((float)R / 255.0f, (float)G / 255.0f, (float)B / 255.0f, (float)A / 255.0f);
    ((void (__thiscall*)(void*, const void*))func_103F7710)(out, &(p * (1.0f - (float)x / D_106512E4)));
    return out;
}
