class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};

class FArr10573690 : public FArray {
public:
    int __thiscall AddItems(int Count);
};

int __thiscall FArr10573690::AddItems(int Count) {
    return Add(Count, 40);
}
