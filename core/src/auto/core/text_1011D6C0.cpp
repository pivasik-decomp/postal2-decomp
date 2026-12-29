struct FCriticalSection {
    int V;
    FCriticalSection& operator=(const FCriticalSection& Other);
};
FCriticalSection& FCriticalSection::operator=(const FCriticalSection& Other) {
    V = Other.V;
    return *this;
}
