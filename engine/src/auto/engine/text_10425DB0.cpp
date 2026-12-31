inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem10425DB0 {
    unsigned int d[13];
    Elem10425DB0(const Elem10425DB0& O);
};
struct MyArr10425DB0 : public FArray {
    void EmptyHelper(int Slack);
    MyArr10425DB0& operator=(const MyArr10425DB0& Other);
};
MyArr10425DB0& MyArr10425DB0::operator=(const MyArr10425DB0& Other) {
    if (this != &Other) {
        EmptyHelper(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem10425DB0));
            Elem10425DB0* dst = ((Elem10425DB0*)Data) + idx;
            new (dst) Elem10425DB0(((Elem10425DB0*)Other.Data)[i]);
        }
    }
    return *this;
}
