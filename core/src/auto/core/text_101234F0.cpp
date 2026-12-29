class FVector { public: float X, Y, Z; FVector() {} FVector(float A, float B, float C) : X(A), Y(B), Z(C) {} FVector operator^(const FVector& V) const; };
FVector FVector::operator^(const FVector& V) const { return FVector(Y * V.Z - Z * V.Y, Z * V.X - X * V.Z, X * V.Y - Y * V.X); }
