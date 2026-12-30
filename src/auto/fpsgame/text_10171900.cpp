class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticFindObjectChecked(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
class UClass : public UObject {
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
public:
    friend UClass* FindUClassChecked(UObject* Outer, const wchar_t* Name, int ExactClass);
};
UClass* FindUClassChecked(UObject* Outer, const wchar_t* Name, int ExactClass) {
    return (UClass*)UObject::StaticFindObjectChecked(&UClass::PrivateStaticClass, Outer, Name, ExactClass);
}
