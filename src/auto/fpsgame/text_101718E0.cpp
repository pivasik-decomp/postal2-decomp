class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticFindObject(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
class UPackage : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    friend UPackage* FindUPackage(UObject* Outer, const wchar_t* Name, int ExactClass);
};
UPackage* FindUPackage(UObject* Outer, const wchar_t* Name, int ExactClass) {
    return (UPackage*)UObject::StaticFindObject(&UPackage::PrivateStaticClass, Outer, Name, ExactClass);
}
