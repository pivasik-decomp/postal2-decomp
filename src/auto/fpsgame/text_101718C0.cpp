class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticFindObject(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
class ULevel : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    friend ULevel* FindULevel(UObject* Outer, const wchar_t* Name, int ExactClass);
};
ULevel* FindULevel(UObject* Outer, const wchar_t* Name, int ExactClass) {
    return (ULevel*)UObject::StaticFindObject(&ULevel::PrivateStaticClass, Outer, Name, ExactClass);
}
