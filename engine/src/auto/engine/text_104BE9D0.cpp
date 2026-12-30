class FArray {
public:
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
class TArr_104BE9D0 : public FArray {
public:
    int DoAddZeroed(int Count) { return AddZeroed(20, Count); }
};
int force_104BE9D0(TArr_104BE9D0* a, int c) { return a->DoAddZeroed(c); }
