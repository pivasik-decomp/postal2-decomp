class __declspec(dllimport) FString {
public:
    const wchar_t* operator*() const;
};
extern "C" int __cdecl D_10201AFA(const wchar_t* s);
extern "C" int __cdecl func_102230E0(const FString* s) {
    return D_10201AFA(**s);
}
