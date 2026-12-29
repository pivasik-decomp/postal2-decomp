
template <class T> class TArray { public: T* Data; int ArrayNum; int ArrayMax; };
class UObject {
    friend struct FObjIt5C90;
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
};
struct FObjIt5C90 {
    void* Class;
    int Index;
    int IsValid() const;
};
int FObjIt5C90::IsValid() const {
    return Index < UObject::GObjObjects.ArrayNum;
}
