namespace ATL {
wchar_t _AtlAsciiToWLower(wchar_t ch) {
    return (ch >= 'A' && ch <= 'Z') ? (ch + ('a' - 'A')) : ch;
}
}
