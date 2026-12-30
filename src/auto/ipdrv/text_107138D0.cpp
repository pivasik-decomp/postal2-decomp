class FString {
public:
    __declspec(dllimport) const wchar_t* operator*() const;
};
extern "C" int D_107014FB(const wchar_t* S);
extern "C" int func_107138D0(const FString* S) {
    return D_107014FB(**S);
}
