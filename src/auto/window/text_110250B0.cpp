struct FArray {
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) FArray();
};
struct Wrap {
    FArray a;
    Wrap();
};
Wrap::Wrap() {}
