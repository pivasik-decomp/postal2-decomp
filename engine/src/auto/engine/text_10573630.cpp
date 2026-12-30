class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};

class FArr10573630 : public FArray {
public:
    int __thiscall AddItems(int Count);
};

int __thiscall FArr10573630::AddItems(int Count) {
    return Add(Count, 64);
}
