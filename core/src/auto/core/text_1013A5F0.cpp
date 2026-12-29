extern "C" unsigned int wcslen(const wchar_t*);
extern "C" int appStrlen(const wchar_t* String) {
    return (int)wcslen(String);
}
