inline void* operator new(unsigned int, void* p) { return p; }
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
typedef int E;
struct TArrayE : public FArray { int AddUniqueItem(const E& x); };
int TArrayE::AddUniqueItem(const E& x) { for (int i = 0; i < ArrayNum; i++) if (((E*)Data)[i] == x) return i; int idx = Add(1, 4); ((E*)Data)[idx] = x; return idx; }
