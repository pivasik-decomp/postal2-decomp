struct FRange {
    float Min, Max;
    FRange(float V);
};
FRange::FRange(float V) {
    Min = V; Max = V;
}
