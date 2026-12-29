
class FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};
extern "C" int __cdecl NeedsDtor_94E0();
struct Elem94E0 {
    char Pad[28];
    void Destruct(int Flag);
};
struct TArr94E0 : public FArray {
    Elem94E0* Get(int i);
    void Empty(int Slack = 0);
};
void TArr94E0::Empty(int Slack) {
    if (NeedsDtor_94E0()) {
        if (0) {} else {
            for (int i = 0; i < ArrayNum; i++)
                Get(i)->Destruct(0);
        }
    }
    FArray::Empty(28, Slack);
}
