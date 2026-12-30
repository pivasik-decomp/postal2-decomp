template<class T> class TArray {
public:
    T* Data;
};
struct Holder_104B3AF0;
class __declspec(dllimport) UObject {
private:
    static TArray<UObject*> GObjObjects;
    friend struct Holder_104B3AF0;
};
struct Holder_104B3AF0 {
    int Pad;
    int Index;
    UObject* Get();
};
UObject* Holder_104B3AF0::Get() {
    return UObject::GObjObjects.Data[Index];
}
