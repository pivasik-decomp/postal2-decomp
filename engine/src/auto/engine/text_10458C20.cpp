class FString {
public:
    __declspec(dllimport) const wchar_t* operator*() const;
};
extern "C" int __cdecl func_10469630(const wchar_t* S);
extern "C" int __cdecl func_10458C20(const FString& S) {
    return func_10469630(*S);
}
