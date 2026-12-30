template<class T> class TArray {
public:
    T* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FIter_104C2500;
class UObject {
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
    friend struct FIter_104C2500;
};
struct FIter_104C2500 {
    int pad0;
    int Index;
    UObject* __thiscall func_104C2500() const;
};
UObject* FIter_104C2500::func_104C2500() const {
    return UObject::GObjObjects.Data[Index];
}
