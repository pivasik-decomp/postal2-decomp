
#pragma pack(push, 4)
class __declspec(dllimport) FMalloc { public: virtual void v0(); FMalloc(); };
class MyMallocWin : public FMalloc {
public:
    char pad[132700];
    int a, b, c, d, e, f, g;
    double h;
    MyMallocWin();
};
#pragma pack(pop)
MyMallocWin::MyMallocWin()
    : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0.0)
{}
