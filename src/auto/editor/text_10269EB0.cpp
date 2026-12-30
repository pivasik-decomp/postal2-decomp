
class FArray {
public:
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
class TArr : public FArray {
public:
    void Empty(int Slack) { FArray::Empty(16, Slack); }
};
void force_fn(TArr* p, int s) { p->Empty(s); }
