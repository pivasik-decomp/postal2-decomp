inline void* operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    int Add(int Count, int ElementSize);
};
struct Elem104232A0 {
    unsigned int d[11];
    Elem104232A0(const Elem104232A0& O);
};
struct MyArr104232A0 : public FArray {
    void EmptyHelper(int Slack);
    MyArr104232A0& operator=(const MyArr104232A0& Other);
};
MyArr104232A0& MyArr104232A0::operator=(const MyArr104232A0& Other) {
    if (this != &Other) {
        EmptyHelper(Other.ArrayNum);
        for (int i = 0; i < Other.ArrayNum; i++) {
            int idx = Add(1, sizeof(Elem104232A0));
            Elem104232A0* dst = ((Elem104232A0*)Data) + idx;
            new (dst) Elem104232A0(((Elem104232A0*)Other.Data)[i]);
        }
    }
    return *this;
}
