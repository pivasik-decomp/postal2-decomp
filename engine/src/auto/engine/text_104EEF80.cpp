class UClass;
extern "C" UClass D_107E2C50;
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticFindObject(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
extern "C" UObject* __cdecl func_104EEF80(UObject* InOuter, const wchar_t* Name, int ExactClass) {
    return UObject::StaticFindObject(&D_107E2C50, InOuter, Name, ExactClass);
}
