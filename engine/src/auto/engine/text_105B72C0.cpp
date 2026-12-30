class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    int AddZeroed(int ElementSize, int Count);
};

class FArr105B72C0 : public FArray {
public:
    int __thiscall AddZeroedItems(int Count);
};

int __thiscall FArr105B72C0::AddZeroedItems(int Count) {
    return AddZeroed(56, Count);
}
