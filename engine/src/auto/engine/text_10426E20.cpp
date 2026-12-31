inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    void Empty(int ElementSize, int Slack);
    int Add(int Count, int ElementSize);
};
struct Elem10426E20 {
    unsigned int d[0x64 / 4];
    virtual ~Elem10426E20();
    Elem10426E20(const Elem10426E20& O);
};
struct MyArr10426E20 : public FArray {
    MyArr10426E20& operator=(const MyArr10426E20& Other);
};
MyArr10426E20& MyArr10426E20::operator=(const MyArr10426E20& Other) {
    if (this != &Other) {
        int Slack = Other.ArrayNum;
        for (int i = 0; i < ArrayNum; i++)
            (((Elem10426E20*)Data) + i)->~Elem10426E20();
        Empty(sizeof(Elem10426E20), Slack);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem10426E20));
            Elem10426E20* dst = ((Elem10426E20*)Data) + idx;
            new (dst) Elem10426E20(((Elem10426E20*)Other.Data)[i]);
        }
    }
    return *this;
}
