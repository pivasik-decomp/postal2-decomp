
extern __declspec(dllimport) const wchar_t* __cdecl LocalizeGeneral(const wchar_t* Key, const wchar_t* Package, const wchar_t* LangExt);
extern "C" const wchar_t D_10922308[];
extern "C" const wchar_t D_109220CC[];
struct MyClsD500 {
    const wchar_t* GetName();
};
const wchar_t* MyClsD500::GetName() {
    return LocalizeGeneral(D_10922308, D_109220CC, 0);
}
