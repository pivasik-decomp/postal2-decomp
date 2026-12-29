struct FRange {
    float Min, Max;
    float GetMax() const;
};
float FRange::GetMax() const {
    return Min >= Max ? Min : Max;
}
