
const wchar_t* appFromAnsi(const char* Str, void* A2);
const wchar_t* Localize(const wchar_t* Section, const wchar_t* Key, const wchar_t* Package, const wchar_t* LangExt, int Optional);
const wchar_t* LocalizeProgress(const char* Key, const wchar_t* Package, const wchar_t* LangExt) {
    const wchar_t* LocalKey = appFromAnsi(Key, 0);
    return Localize(L"Progress", LocalKey, Package, LangExt, 0);
}
