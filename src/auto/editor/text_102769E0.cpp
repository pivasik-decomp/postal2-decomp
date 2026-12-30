inline void* operator new(unsigned int, void* p) { return p; }
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
typedef struct { char d[12]; } Elem;
struct TArrayElem : public FArray {
    TArrayElem& operator=(const TArrayElem& Other);
};
TArrayElem& TArrayElem::operator=(const TArrayElem& Other) {
    if (this != &Other) {
        Empty(sizeof(Elem), Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            new((Elem*)Data + Add(1, sizeof(Elem))) Elem(((Elem*)Other.Data)[i]);
        }
    }
    return *this;
}
