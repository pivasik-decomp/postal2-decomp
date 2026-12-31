inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem { unsigned int d[19]; };
struct MyArr104259A0 : public FArray {
    void EmptyHelper(int Slack);
    MyArr104259A0& operator=(const MyArr104259A0& Other);
};
MyArr104259A0& MyArr104259A0::operator=(const MyArr104259A0& Other) {
    if (this != &Other) {
        EmptyHelper(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem));
            Elem* dst = ((Elem*)Data) + idx;
            new (dst) Elem(((Elem*)Other.Data)[i]);
        }
    }
    return *this;
}
