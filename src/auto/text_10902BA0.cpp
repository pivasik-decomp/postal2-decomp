
class UObject;
class UClass {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
extern __declspec(dllimport) int __cdecl ParseObject(const wchar_t* Stream, const wchar_t* Match, UClass* Type, UObject*& DestRes, UObject* InParent);
extern "C" int __cdecl ParseClass2BA0(const wchar_t* Stream, const wchar_t* Match, UObject*& DestRes, UObject* InParent) {
    return ParseObject(Stream, Match, UClass::StaticClass(), DestRes, InParent);
}
