inline void* operator new(unsigned int, void* p) { return p; }
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct E { char d[12]; };
struct TArrayE : public FArray { TArrayE& operator+=(const TArrayE& o); };
TArrayE& TArrayE::operator+=(const TArrayE& o) { if (this != &o) { for (int i = 0; i < o.ArrayNum; i++) new((E*)Data + Add(1, 12)) E(((E*)o.Data)[i]); } return *this; }
