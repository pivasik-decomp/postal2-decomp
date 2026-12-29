class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticFindObject(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
class UClass : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UObject* __cdecl func_104C2140(UObject* InOuter, const wchar_t* Name, int ExactClass) {
    return UObject::StaticFindObject(UClass::StaticClass(), InOuter, Name, ExactClass);
}
