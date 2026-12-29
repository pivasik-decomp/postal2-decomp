struct FVector {
    float X;
    float& Component(int i);
};
float& FVector::Component(int i) {
    return (&X)[i];
}
