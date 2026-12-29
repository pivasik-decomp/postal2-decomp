struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    void DoEmpty(int Slack);
};
void FArray::DoEmpty(int Slack) { Empty(260, Slack); }
