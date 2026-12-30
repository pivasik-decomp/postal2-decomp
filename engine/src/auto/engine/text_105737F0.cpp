class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int AddZeroed(int ElementSize, int Count);
};

class FArr105737F0 : public FArray {
public:
    int __thiscall AddZeroedItems(int Count);
};

int __thiscall FArr105737F0::AddZeroedItems(int Count) {
    return AddZeroed(32, Count);
}
