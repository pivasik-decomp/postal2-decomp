struct FVal { int A, B; };
struct FPair2 {
    int HashNext;
    int Key;
    FVal Value;
    FPair2(const int& InKey, const FVal& InValue);
};
FPair2::FPair2(const int& InKey, const FVal& InValue)
    : Key(InKey), Value(InValue)
{
}
