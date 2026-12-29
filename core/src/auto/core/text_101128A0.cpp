enum ENoInit { E_NoInit };
struct FArray {
    void* Data;
    int ArrayNum, ArrayMax;
    FArray(ENoInit);
};
FArray::FArray(ENoInit) {}
