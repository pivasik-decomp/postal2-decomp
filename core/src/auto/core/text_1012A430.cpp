typedef float FLOAT;
typedef int UBOOL;
struct FRange {
    FLOAT Min, Max;
    UBOOL Booleanize() const;
};
UBOOL FRange::Booleanize() const {
    return Min > 0.f ? 1 : (Min < 0.f ? 0 : Max >= 0.f);
}
