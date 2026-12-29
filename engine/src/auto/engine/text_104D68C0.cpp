class UClass;
class UObject {
public:
    __declspec(dllimport) static UObject* StaticFindObjectChecked(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
class UEnum : public UObject {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern "C" UObject* __cdecl func_104D68C0(UObject* InOuter, const wchar_t* Name, int ExactClass) {
    return UObject::StaticFindObjectChecked(UEnum::StaticClass(), InOuter, Name, ExactClass);
}
