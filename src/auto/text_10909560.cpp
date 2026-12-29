
class FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};
struct Elem9560 {
    char Pad[44];
    void Destruct(int Flag);
};
struct TArr9560 : public FArray {
    void Empty(int Slack = 0);
};
void TArr9560::Empty(int Slack) {
    if (1) {
        if (0) {} else {
            for (int i = 0; i < ArrayNum; i++)
                ((Elem9560*)Data)[i].Destruct(0);
        }
    }
    FArray::Empty(44, Slack);
}
