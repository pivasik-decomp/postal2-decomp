class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int AddZeroed(int ElementSize, int Count);
};

class FArr10573850 : public FArray {
public:
    int __thiscall AddZeroedItems(int Count);
};

int __thiscall FArr10573850::AddZeroedItems(int Count) {
    return AddZeroed(60, Count);
}
