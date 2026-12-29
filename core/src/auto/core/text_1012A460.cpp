struct FVector { float X, Y, Z; int Booleanize(); };
int FVector::Booleanize() { return X > 0.f ? 1 : X < 0.f ? 0 : Y > 0.f ? 1 : Y < 0.f ? 0 : Z >= 0.f ? 1 : 0; }
