struct FVector { float X, Y, Z; FVector() {} FVector(float a, float b, float c) : X(a), Y(b), Z(c) {} };
struct FBox { FVector Min, Max; unsigned char IsValid; void Init(); };
void FBox::Init() { Min = Max = FVector(0, 0, 0); IsValid = 0; }
