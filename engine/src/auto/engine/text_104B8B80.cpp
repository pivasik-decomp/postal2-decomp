class FArray {
public:
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
class TArr_104B8B80 : public FArray {
public:
    int DoAdd(int Count) { return Add(Count, 4); }
};
int force_104B8B80(TArr_104B8B80* a, int c) { return a->DoAdd(c); }
