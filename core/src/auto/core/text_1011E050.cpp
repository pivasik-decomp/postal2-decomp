struct FScopeCriticalSection {
    int V;
    FScopeCriticalSection& operator=(const FScopeCriticalSection& Other);
};
FScopeCriticalSection& FScopeCriticalSection::operator=(const FScopeCriticalSection& Other) {
    V = Other.V;
    return *this;
}
