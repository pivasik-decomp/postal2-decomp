extern "C" int __cdecl func_1017EFF0(unsigned short Ch) {
    if (Ch >= L'0' && Ch <= L'9') return Ch - L'0';
    if (Ch >= L'a' && Ch <= L'f') return Ch - L'a' + 10;
    if (Ch >= L'A' && Ch <= L'F') return Ch - L'A' + 10;
    return 0;
}
