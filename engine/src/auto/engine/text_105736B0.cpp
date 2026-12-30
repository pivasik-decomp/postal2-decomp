class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int Add(int Count, int ElementSize);
};

class FArr105736B0 : public FArray {
public:
    int __thiscall AddItems(int Count);
};

int __thiscall FArr105736B0::AddItems(int Count) {
    return Add(Count, 48);
}
