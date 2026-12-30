class UClass;
extern "C" UClass D_107DF4F8;
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticFindObject(UClass* Class, UObject* InOuter, const wchar_t* Name, int ExactClass);
};
extern "C" UObject* __cdecl func_104EEF50(UObject* InOuter, const wchar_t* Name, int ExactClass) {
    return UObject::StaticFindObject(&D_107DF4F8, InOuter, Name, ExactClass);
}
