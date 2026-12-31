template<class T> struct TArray {
    T* Data;
    int ArrayNum;
    int ArrayMax;
    T& operator()(int i) { return Data[i]; }
    int Num() const { return ArrayNum; }
};
class UClass;
class UObject {
public:
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct S_1043EB00 {
    UClass* Class;
    int Index;
    void Next() {
        while (++Index < UObject::GObjObjects.Num() &&
               (!UObject::GObjObjects(Index) || !UObject::GObjObjects(Index)->IsA(Class)));
    }
};
void (S_1043EB00::*keep_1043EB00)() = &S_1043EB00::Next;
