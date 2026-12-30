class FArray {
public:
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
class TArr_104BEA90 : public FArray {
public:
    void DoEmpty(int Slack) { Empty(16, Slack); }
};
void force(TArr_104BEA90* a, int s) { a->DoEmpty(s); }
