
class FString {
public:
    __declspec(dllimport) const wchar_t* operator*() const;
};
extern "C" unsigned long __cdecl HashStr_DED0(const wchar_t* S);
extern "C" unsigned long __cdecl GetTypeHash_DED0(const FString& S) {
    return HashStr_DED0(*S);
}
