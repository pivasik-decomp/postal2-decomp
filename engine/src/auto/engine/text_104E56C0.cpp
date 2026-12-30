template<class T> class TArray {
public:
    T* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FIter_104E56C0;
class UObject {
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
    friend struct FIter_104E56C0;
};
struct FIter_104E56C0 {
    int pad0;
    int Index;
    UObject* __thiscall func_104E56C0() const;
};
UObject* FIter_104E56C0::func_104E56C0() const {
    return UObject::GObjObjects.Data[Index];
}
