__declspec(dllimport) double __cdecl appSqrt(double Value);

struct __declspec(dllimport) FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator-(const FVector& V) const {
        return FVector(X - V.X, Y - V.Y, Z - V.Z);
    }
    FVector operator^(const FVector& V) const;
    float SizeSquared() const;
    FVector operator/=(float Scale);
};

struct FTri {
    int _pad0;
    FVector* Vertices[3];
    unsigned char _pad10[0x20 - 0x10];
    FVector Normal;
    void CalcNormal();
};

void FTri::CalcNormal()
{
    try {
        FVector V0 = *Vertices[0];
        FVector V1 = *Vertices[1];
        FVector V2 = *Vertices[2];
        Normal = (V1 - V0) ^ (V2 - V1);
        Normal /= (float)appSqrt(Normal.SizeSquared());
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
