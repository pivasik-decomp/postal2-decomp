inline void* operator new(unsigned int, void* p) { return p; }
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct Elem {
    char d[0x18];
    Elem(const Elem& Other);
};
struct TArrayElem : public FArray {
    void Empty(int Slack = 0);
    TArrayElem& operator=(const TArrayElem& Other);
};
TArrayElem& TArrayElem::operator=(const TArrayElem& Other) {
    if (this != &Other) {
        Empty(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++)
            new((Elem*)Data + Add(1, sizeof(Elem))) Elem(((Elem*)Other.Data)[i]);
    }
    return *this;
}
