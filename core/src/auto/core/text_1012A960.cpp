struct FRange {
    float X;
    float& Component(int i);
};
float& FRange::Component(int i) {
    return (&X)[i];
}
