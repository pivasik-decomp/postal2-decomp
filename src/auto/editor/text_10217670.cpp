template<class T> class TArray { public: T* Data; int ArrayNum; int ArrayMax; };
class UObject {
private:
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
public:
    static int GetNum() { return GObjObjects.ArrayNum; }
};
struct FObjectIterator {
    void* Class;
    int Index;
    int IsValid() const;
};
int FObjectIterator::IsValid() const {
    return Index < UObject::GetNum();
}
