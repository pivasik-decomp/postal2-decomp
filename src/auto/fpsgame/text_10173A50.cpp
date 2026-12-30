inline void* operator new(unsigned int, void* p) { return p; }
struct FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Realloc(int ElementSize);
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
typedef struct { char d[16]; } Elem;
struct TArrayElem : public FArray {
    TArrayElem& operator=(const TArrayElem& Other);
};
TArrayElem& TArrayElem::operator=(const TArrayElem& Other) {
    if (this != &Other) {
        int n = Other.ArrayNum;
        ArrayNum = 0;
        ArrayMax = n;
        Realloc(sizeof(Elem));
        for (int i = 0; i < Other.ArrayNum; i++) {
            new((Elem*)Data + Add(1, sizeof(Elem))) Elem(((Elem*)Other.Data)[i]);
        }
    }
    return *this;
}
