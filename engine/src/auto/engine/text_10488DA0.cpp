class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticFindObjectChecked(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
class UProperty : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UObject* __cdecl func_10488DA0(UObject* InOuter, const wchar_t* Name, int ExactClass) {
    return UObject::StaticFindObjectChecked(UProperty::StaticClass(), InOuter, Name, ExactClass);
}
