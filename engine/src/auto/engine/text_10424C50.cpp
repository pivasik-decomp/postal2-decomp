inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem10424C50 {
    unsigned int d[7];
    Elem10424C50(const Elem10424C50& O);
};
struct MyArr10424C50 : public FArray {
    void EmptyHelper(int Slack);
    MyArr10424C50& operator=(const MyArr10424C50& Other);
};
MyArr10424C50& MyArr10424C50::operator=(const MyArr10424C50& Other) {
    if (this != &Other) {
        EmptyHelper(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem10424C50));
            Elem10424C50* dst = ((Elem10424C50*)Data) + idx;
            new (dst) Elem10424C50(((Elem10424C50*)Other.Data)[i]);
        }
    }
    return *this;
}
