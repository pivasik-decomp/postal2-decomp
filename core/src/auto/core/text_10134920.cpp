template<class T> inline T MaxT(const T A, const T B) { return (A >= B) ? A : B; }
template<class T> inline T MinT(const T A, const T B) { return (A <= B) ? A : B; }
struct FRange {
    float Min, Max;
    float Size() const;
};
float FRange::Size() const {
    return MaxT(Min, Max) - MinT(Min, Max);
}
