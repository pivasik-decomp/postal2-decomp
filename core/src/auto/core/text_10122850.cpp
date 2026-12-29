struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    int Booleanize();
    int operator==(const FVector& V) const { return X==V.X && Y==V.Y && Z==V.Z; }
};
struct FRotator {
    int Pitch, Yaw, Roll;
    FRotator() {}
    FRotator(int InPitch, int InYaw, int InRoll) : Pitch(InPitch), Yaw(InYaw), Roll(InRoll) {}
    FRotator operator+(const FRotator& R) const;
    FRotator operator-(const FRotator& R) const;
    FRotator operator+=(const FRotator& R);
    FRotator operator-=(const FRotator& R);
    int operator==(const FRotator& R) const;
    int operator!=(const FRotator& R) const;
    int IsZero() const;
};
struct FGuid {
    unsigned int A, B, C, D;
    FGuid() {}
    FGuid(unsigned int InA, unsigned int InB, unsigned int InC, unsigned int InD) : A(InA), B(InB), C(InC), D(InD) {}
    int operator==(const FGuid& X) const;
    int operator!=(const FGuid& X) const;
};
struct FColor {
    unsigned char B, G, R, A;
    FColor() {}
    FColor(unsigned char InR, unsigned char InG, unsigned char InB, unsigned char InA) : B(InB), G(InG), R(InR), A(InA) {}
    int operator==(const FColor& C) const;
    int operator!=(const FColor& C) const;
};
FRotator FRotator::operator+(const FRotator& R) const { return FRotator(Pitch+R.Pitch, Yaw+R.Yaw, Roll+R.Roll); }
