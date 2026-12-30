template<class T> class TArray {
public:
    T* Data;
    int Num;
    int Max;
};
class UObject {
public:
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
};
struct ObjRef {
    void* vtbl;
    int Index;
    UObject* Get() { return UObject::GObjObjects.Data[Index]; }
};
UObject* force_104B3AF0(ObjRef* r) { return r->Get(); }
