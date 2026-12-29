
class FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};
struct Elem95E0 {
    char Pad[36];
    void Destruct(int Flag);
};
struct TArr95E0 : public FArray {
    void Empty(int Slack = 0);
};
void TArr95E0::Empty(int Slack) {
    if (1) {
        if (0) {} else {
            for (int i = 0; i < ArrayNum; i++)
                ((Elem95E0*)Data)[i].Destruct(0);
        }
    }
    FArray::Empty(36, Slack);
}
