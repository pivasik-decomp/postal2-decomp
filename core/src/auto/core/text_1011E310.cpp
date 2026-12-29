struct FThrowOut {
    FThrowOut& operator=(const FThrowOut& Other);
};
FThrowOut& FThrowOut::operator=(const FThrowOut& Other) {
    return *this;
}
