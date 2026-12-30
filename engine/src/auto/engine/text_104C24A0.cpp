template<class T> class TArray {
public:
    T* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FIter_104C24A0;
class UObject {
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
    friend struct FIter_104C24A0;
};
struct FIter_104C24A0 {
    int pad0;
    int Index;
    UObject* __thiscall func_104C24A0() const;
};
UObject* FIter_104C24A0::func_104C24A0() const {
    return UObject::GObjObjects.Data[Index];
}
