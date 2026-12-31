inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem10426AD0 {
    unsigned int d[0x58 / 4];
    ~Elem10426AD0();
    Elem10426AD0(const Elem10426AD0& O);
};
struct MyArr10426AD0 : public FArray {
    MyArr10426AD0& operator=(const MyArr10426AD0& Other);
};
MyArr10426AD0& MyArr10426AD0::operator=(const MyArr10426AD0& Other) {
    if (this != &Other) {
        int Slack = Other.ArrayNum;
        for (int i = 0; i < ArrayNum; i++)
            (((Elem10426AD0*)Data) + i)->~Elem10426AD0();
        Empty(sizeof(Elem10426AD0), Slack);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem10426AD0));
            Elem10426AD0* dst = ((Elem10426AD0*)Data) + idx;
            new (dst) Elem10426AD0(((Elem10426AD0*)Other.Data)[i]);
        }
    }
    return *this;
}
