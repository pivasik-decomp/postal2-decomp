class FArray {
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class TArr_104A0700 : public FArray {
public:
    int DoAdd(int Count) { return Add(Count, 4); }
};
int force_104A0700(TArr_104A0700* a, int c) { return a->DoAdd(c); }
