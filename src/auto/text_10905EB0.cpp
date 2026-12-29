
template <class T> class TArray { public: T* Data; int ArrayNum; int ArrayMax; };
class UObject {
    friend struct FObjIt5EB0;
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
};
struct FObjIt5EB0 {
    void* Class;
    int Index;
    UObject* Get() const;
};
UObject* FObjIt5EB0::Get() const {
    return UObject::GObjObjects.Data[Index];
}
