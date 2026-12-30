class FArray {
public:
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
};
class TArr_104B8BD0 : public FArray {
public:
    int DoAddZeroed(int Count) { return AddZeroed(4, Count); }
};
int force_104B8BD0(TArr_104B8BD0* a, int c) { return a->DoAddZeroed(c); }
