typedef int INT;
INT appIsPureAnsi(const wchar_t* Str) {
    for (; *Str; Str++)
        if (*Str > 0xFF)
            return 0;
    return 1;
}
