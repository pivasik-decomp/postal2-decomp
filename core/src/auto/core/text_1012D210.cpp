struct FRange {
    float Min, Max;
    float GetMin() const;
};
float FRange::GetMin() const {
    return Min <= Max ? Min : Max;
}
