extern "C" const wchar_t D_1064EBB0[];
__declspec(dllimport) int __cdecl appStricmp(const wchar_t* String1, const wchar_t* String2);
struct FObj1045DC90 {
    int __thiscall func_1045DC90(const wchar_t* S) const;
};
int FObj1045DC90::func_1045DC90(const wchar_t* S) const {
    return appStricmp(D_1064EBB0, S) == 0;
}
