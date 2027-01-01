// --- repacked from src/auto/engine/text_105CD260.cpp (0x105CD260) ---
typedef unsigned char BYTE;
extern "C" float _D_1066D330;
extern "C" float _D_106512E8;
extern "C" double _D_1067EB08;
extern "C" double _D_1067EAF8;
extern "C" float _D_10640BAC;
extern "C" float _D_1066ECC8;
extern "C" float _D_1066ECC4;
__declspec(dllimport) double appSqrt(double Value);
class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    __declspec(dllimport) FVector operator*(float Scale) const;
};
class FPlane : public FVector {
public:
    float W;
    __declspec(dllimport) FPlane(FVector InColor, float InW);
};
template<class T> inline T Min(const T A, const T B) { return A <= B ? A : B; }
template<class T> inline T Max(const T A, const T B) { return A >= B ? A : B; }
template<class T> inline T Clamp(const T X, const T L, const T H) { return X < L ? L : X < H ? X : H; }
static inline FVector DoLerp(const FVector& A, const FVector& B, float Alpha) {
    return FVector((B.X - A.X) * Alpha + A.X, (B.Y - A.Y) * Alpha + A.Y, (B.Z - A.Z) * Alpha + A.Z);
}
FPlane __cdecl func_105CD260(BYTE H, BYTE S, BYTE V) {
    float Brightness = V * _D_1066D330 / _D_106512E8;
    Brightness = (float)((_D_1067EB08 / (appSqrt(Brightness) + _D_1067EAF8)) * Brightness);
    Brightness = Clamp(Brightness, 0.0f, _D_10640BAC);
    FVector Hue;
    if (H < 86) {
        Hue.X = (float)(85 - H) / _D_1066ECC8;
        Hue.Y = (float)H / _D_1066ECC8;
        Hue.Z = 0.0f;
    } else if (H < 171) {
        Hue.X = 0.0f;
        Hue.Y = (float)(170 - H) / _D_1066ECC8;
        Hue.Z = (float)(H - 85) / _D_1066ECC8;
    } else {
        Hue.X = (float)(H - 170) / _D_1066ECC8;
        Hue.Y = 0.0f;
        Hue.Z = (float)(255 - H) / _D_1066ECC4;
    }
    FVector Out = DoLerp(Hue, FVector(_D_10640BAC, _D_10640BAC, _D_10640BAC), (float)S / _D_106512E8);
    return FPlane(Out * Brightness, 1.0f);
}
