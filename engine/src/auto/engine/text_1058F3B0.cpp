class FArchive;
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
};

class FArr1058F3B0 : public FArray {
public:
    void __thiscall CountBytesItems(FArchive& Ar);
};

void __thiscall FArr1058F3B0::CountBytesItems(FArchive& Ar) {
    CountBytes(Ar, 28);
}
