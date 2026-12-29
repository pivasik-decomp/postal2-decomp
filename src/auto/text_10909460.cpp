
class FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};
extern "C" int __cdecl NeedsDtor_9460();
struct Elem9460 {
    char Pad[12];
    void Destruct(int Flag);
};
struct TArr9460 : public FArray {
    Elem9460* Get(int i);
    void Empty(int Slack = 0);
};
void TArr9460::Empty(int Slack) {
    if (NeedsDtor_9460()) {
        if (0) {} else {
            for (int i = 0; i < ArrayNum; i++)
                Get(i)->Destruct(0);
        }
    }
    FArray::Empty(12, Slack);
}
