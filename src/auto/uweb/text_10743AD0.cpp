class FString {
public:
    __declspec(dllimport) const wchar_t* operator*() const;
};
extern "C" int D_1074114A(const wchar_t* S);
extern "C" int func_10743AD0(const FString* S) {
    return D_1074114A(**S);
}
