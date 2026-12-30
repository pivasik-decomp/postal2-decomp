__declspec(dllimport) const wchar_t* appFromAnsi(const char* Str, wchar_t* T);
struct AnsiStr {
    char Pad[8];
    char Text[1];
    const wchar_t* ToWide();
};
const wchar_t* AnsiStr::ToWide() {
    return appFromAnsi(Text, 0);
}
