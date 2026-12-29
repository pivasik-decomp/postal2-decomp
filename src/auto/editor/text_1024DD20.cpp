template<class T> class TArray { public: T* Data; int ArrayNum; int ArrayMax; };
class UObject {
private:
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
public:
    static UObject* GetAt(int i) { return GObjObjects.Data[i]; }
};
struct FObjectIterator {
    void* Class;
    int Index;
    UObject* operator*() const;
};
UObject* FObjectIterator::operator*() const {
    return UObject::GetAt(Index);
}
