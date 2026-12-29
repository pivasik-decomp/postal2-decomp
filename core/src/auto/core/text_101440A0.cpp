struct TPair {
    int HashNext;
    int Key;
    int Value;
    TPair(const int& InKey, const int& InValue);
};
TPair::TPair(const int& InKey, const int& InValue)
    : Key(InKey), Value(InValue)
{
}
