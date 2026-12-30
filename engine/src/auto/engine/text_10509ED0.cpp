class FVector {
public:
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    __inline FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    __inline FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    __inline FVector operator*(float S) const { return FVector(X * S, Y * S, Z * S); }
    __inline FVector& operator*=(float S) { X *= S; Y *= S; Z *= S; return *this; }
    __inline FVector& operator+=(const FVector& V) { X += V.X; Y += V.Y; Z += V.Z; return *this; }
    __inline float operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    __inline float SizeSquared() const { return X * X + Y * Y + Z * Z; }
    __declspec(dllimport) FVector SafeNormal() const;
    __declspec(dllimport) float Size() const;
};
struct AActor {
    char pad0[0xe0]; FVector Location; char pad1[0x0c]; FVector Velocity;
    char pad2[0x128]; unsigned char ForceType; char pad3[0x03]; float Radius; float Strength;
};
struct FParticle {
    FVector Location; char pad0[0x0c]; FVector Velocity; char pad1[0x54];
    float Mass; char pad2[0x04]; unsigned int Flags; char pad3[0x04];
};
struct UParticleEmitter {
    char pad0[0x314]; FParticle* Particles; char pad1[0x0c]; int NumParticles;
    void __thiscall ApplyForce_10509ED0(AActor* Actor, float DeltaTime);
};
void __thiscall UParticleEmitter::ApplyForce_10509ED0(AActor* Actor, float DeltaTime) {
    switch (Actor->ForceType) {
    case 1:
        if (Actor->Radius != 0.0f) {
            float RadiusSq = Actor->Radius * Actor->Radius;
            float InvRadiusSq = 1.0f / RadiusSq;
            FParticle* P = Particles;
            for (int i = 0; i < NumParticles; i++) {
                if (P->Flags & 1) {
                    if (P->Mass != 0.0f) {
                        float DistSq = (Actor->Location - P->Location).SizeSquared();
                        if (DistSq < RadiusSq) {
                            FVector Dir = (P->Location - Actor->Location).SafeNormal();
                            float Sign = (float)(((Dir | Actor->Velocity) > 0.0f) ? 1 : -1);
                            Dir *= Sign;
                            float ForceSpeed = Actor->Velocity.Size();
                            float Speed = ForceSpeed - (P->Velocity | Dir);
                            if (Speed > 0.0f) {
                                float Impulse = Speed * DeltaTime * Actor->Strength;
                                if (Impulse > 0.0f) {
                                    P->Velocity += Dir * ((Impulse * DistSq) * InvRadiusSq);
                                    P->Flags &= ~2;
                                }
                            }
                        }
                    }
                    P++;
                }
            }
        }
        break;
    }
}
