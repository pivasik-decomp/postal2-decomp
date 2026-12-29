struct FNullOutError {
    FNullOutError& operator=(const FNullOutError& Other);
};
FNullOutError& FNullOutError::operator=(const FNullOutError& Other) {
    return *this;
}
