template<class T> struct TArray {
    T* Data;
    int ArrayNum;
    int ArrayMax;
    int Num() const { return ArrayNum; }
};
class UObject {
public:
    __declspec(dllimport) static TArray<UObject*> GObjObjects;
};
struct S_1043EA00 {
    int Pad;
    int Index;
    bool IsValid() const { return Index < UObject::GObjObjects.Num(); }
};
bool (S_1043EA00::*keep_1043EA00)() const = &S_1043EA00::IsValid;
