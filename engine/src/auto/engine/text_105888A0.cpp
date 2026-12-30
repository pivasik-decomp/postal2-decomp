extern const float D_10640BAC;
__declspec(dllimport) extern int GIsOpenGL;

struct FColor {
    unsigned char B, G, R, A;
};

class FVector {
public:
    float X, Y, Z;
    __declspec(dllimport) FVector operator*(float Scale) const;
    inline FVector operator+(const FVector& V) const {
        FVector R;
        R.X = X + V.X;
        R.Y = Y + V.Y;
        R.Z = Z + V.Z;
        return R;
    }
};

struct FVertex {
    FVector Pos;        // 0x00
    unsigned int Color; // 0x0c
    float U;            // 0x10
    float V;            // 0x14
};

struct FParticle {
    char pad0[0x6c];
    FColor Color;       // 0x6c
    float Time;         // 0x70
    char pad74[0x0c];
    int Flags;          // 0x80
    char pad84[0x04];
}; // 0x88

struct FParticleData {
    float pad0;         // 0x00
    float Step;         // 0x04
    FVector StartPos;   // 0x08
    FVector Velocity;   // 0x14
}; // 0x20

struct FOwner105888A0 {
    char pad0[0x28];
    FVector Accel;          // 0x28
    char pad34[0x314 - 0x34];
    FParticle* Particles;   // 0x314
    char pad318[0x324 - 0x318];
    int NumParticles;       // 0x324
    char pad328[0x39c - 0x328];
    FParticleData* Data;    // 0x39c
    char pad3a0[0x3b0 - 0x3a0];
    int NumSegments;        // 0x3b0
};

class FRenderer105888A0 {
public:
    char pad0[0x18];
    FOwner105888A0* Owner; // 0x18

    void __thiscall FillVerts(FVertex* Verts);
};

void __thiscall FRenderer105888A0::FillVerts(FVertex* Verts) {
    float InvSegs = D_10640BAC / (float)Owner->NumSegments;
    int VertIdx = 0;
    for (int i = 0; i < Owner->NumParticles; ++i) {
        FParticle* P = &Owner->Particles[i];
        if (P->Flags & 1) {
            for (int j = 0; j < Owner->NumSegments; ++j) {
                float t0 = P->Time - Owner->Data[i].Step * (float)j;
                if (t0 <= 0.0f) t0 = 0.0f;
                FVector Pos0 = Owner->Data[i].StartPos + Owner->Data[i].Velocity * t0 + Owner->Accel * t0 * t0;

                float t1 = P->Time - Owner->Data[i].Step * (float)(j + 1);
                if (t1 <= 0.0f) t1 = 0.0f;
                FVector Pos1 = Owner->Data[i].StartPos + Owner->Data[i].Velocity * t1 + Owner->Accel * t1 * t1;

                FColor C;
                if (GIsOpenGL) {
                    C.B = P->Color.R; C.G = P->Color.G; C.R = P->Color.B; C.A = P->Color.A;
                } else {
                    C = P->Color;
                }
                unsigned int Col = *(unsigned int*)&C;
                float V = (float)j * InvSegs;

                FVertex* Out = &Verts[VertIdx];
                Out[0].Pos = Pos0;
                Out[0].Color = Col;
                Out[0].U = 0.0f;
                Out[0].V = V;
                Out[1].Pos = Pos1;
                Out[1].Color = Col;
                Out[1].U = 1.0f;
                Out[1].V = V;
                VertIdx += 2;
            }
        }
    }
}
