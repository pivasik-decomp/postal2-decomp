class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int AddZeroed(int ElementSize, int Count);
};

class FArr1058F350 : public FArray {
public:
    int __thiscall AddZeroedItems(int Count);
};

int __thiscall FArr1058F350::AddZeroedItems(int Count) {
    return AddZeroed(4, Count);
}
