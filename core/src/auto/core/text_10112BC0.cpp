typedef unsigned char BYTE;
typedef int INT;
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
};
struct FBox {
    FVector Min, Max;
    BYTE IsValid;
    FBox(INT Init);
};
FBox::FBox(INT Init) {
    Min = Max = FVector(0.f, 0.f, 0.f);
    IsValid = 0;
}
