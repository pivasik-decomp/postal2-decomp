inline void* operator new(unsigned int, void* p) { return p; }
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
struct E { char d[16]; };
struct TArrayE : public FArray { int AddItem(const E& x); };
int TArrayE::AddItem(const E& x) { int i = Add(1, 16); ((E*)Data)[i] = x; return i; }
