extern "C" float D_10640BAC; // 1.0f
extern "C" float D_10653558; // 0.1f / fudge

class FVector {
public:
    float X, Y, Z;
    __declspec(dllimport) FVector();
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    __declspec(dllimport) FVector operator*(float Scale) const;
    FVector operator+(const FVector& V) const {
        return FVector(X + V.X, Y + V.Y, Z + V.Z);
    }
};

struct FBox {
    FVector Min;
    FVector Max;
};

static inline float MaxF(float A, float B) {
    return A >= B ? A : B;
}

int __cdecl func_10596B40(const FBox& Box, const FVector& Start, const FVector& End, const FVector& Dir, const FVector& OneOverDir) {
    FVector Time;
    int Inside = 1;

    if (Start.X < Box.Min.X) {
        if (Dir.X <= 0.0f) return 0;
        Inside = 0;
        Time.X = (Box.Min.X - Start.X) * OneOverDir.X;
    } else if (Start.X > Box.Max.X) {
        if (Dir.X >= 0.0f) return 0;
        Inside = 0;
        Time.X = (Box.Max.X - Start.X) * OneOverDir.X;
    } else {
        Time.X = 0.0f;
    }

    if (Start.Y < Box.Min.Y) {
        if (Dir.Y <= 0.0f) return 0;
        Inside = 0;
        Time.Y = (Box.Min.Y - Start.Y) * OneOverDir.Y;
    } else if (Start.Y > Box.Max.Y) {
        if (Dir.Y >= 0.0f) return 0;
        Inside = 0;
        Time.Y = (Box.Max.Y - Start.Y) * OneOverDir.Y;
    } else {
        Time.Y = 0.0f;
    }

    if (Start.Z < Box.Min.Z) {
        if (Dir.Z <= 0.0f) return 0;
        Inside = 0;
        Time.Z = (Box.Min.Z - Start.Z) * OneOverDir.Z;
    } else if (Start.Z > Box.Max.Z) {
        if (Dir.Z >= 0.0f) return 0;
        Inside = 0;
        Time.Z = (Box.Max.Z - Start.Z) * OneOverDir.Z;
    } else {
        Time.Z = 0.0f;
    }

    if (Inside) return 1;

    float MaxT = MaxF(Time.X, MaxF(Time.Y, Time.Z));

    if (MaxT >= 0.0f && MaxT <= D_10640BAC) {
        FVector Hit = (Dir * MaxT) + Start;
        if (Hit.X > Box.Min.X - D_10653558 && Hit.X < Box.Max.X + D_10653558 &&
            Hit.Y > Box.Min.Y - D_10653558 && Hit.Y < Box.Max.Y + D_10653558 &&
            Hit.Z > Box.Min.Z - D_10653558 && Hit.Z < Box.Max.Z + D_10653558) {
            return 1;
        }
    }
    return 0;
}
